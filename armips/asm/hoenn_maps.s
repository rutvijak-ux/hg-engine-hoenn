.nds
.thumb

// included by armips/global.s
// Hoenn map for the Pokegear, the Fly map and the Pokedex area page.
// Pokegear cell = Hoenn matrix cell + (2, 2). The game already adds the 2 for y;
// the patches below add it for x, because the cursor cannot reach columns 0 and 1.


// Pokegear main overlay
.open "base/overlay/overlay_0100.bin", 0x021E5900

// Pokegear_RegionFromCoords: all of Hoenn is one region, so Fly works everywhere
.org 0x021E5C50
    mov r0, #2
    bx lr

.close


// Pokegear map and Fly map overlay
.open "base/overlay/overlay_0101.bin", 0x021E7740

// --- Pokegear map setup (r5 = map data)

.org 0x021E79B2 // old:  bl Pokegear_GetMapUnlockLevel
    mov r0, #2 // the whole map is open from the start
    nop

.org 0x021E7A08 // cursor cell:  x + 2, y + 2
    ldr r0, [r5, #0x10]
    ldr r0, [r0, #0x20]
    add r0, #0x22
    ldrb r3, [r0, #1]
    ldrb r1, [r0]
    add r1, #2
    add r3, #2
    add r0, r2, #0
    sub r0, #0x28
    strh r1, [r5, r0]
    add r0, #2
    strh r3, [r5, r0]
    nop
    nop
    nop

.org 0x021E7A3E // player cell:  x + 2, y + 2
    ldr r0, [r5, #0x10]
    ldr r0, [r0, #0x20]
    add r0, #0x22
    ldrb r3, [r0, #1]
    ldrb r1, [r0]
    add r1, #2
    add r3, #2
    add r0, r2, #0
    sub r0, #0x20
    strh r1, [r5, r0]
    add r0, #2
    strh r3, [r5, r0]
    nop
    nop
    nop

.org 0x021E7AAC // old:  has Goldenrod been visited?  (draws the old Cianwood pieces if not)
    mov r0, #1
    nop

// --- Fly map setup (r4 = map data)

.org 0x021ED9C2
    mov r0, #2
    nop

.org 0x021EDA18
    ldr r0, [r4, #0x10]
    ldr r0, [r0, #0x20]
    add r0, #0x22
    ldrb r3, [r0, #1]
    ldrb r1, [r0]
    add r1, #2
    add r3, #2
    add r0, r2, #0
    sub r0, #0x28
    strh r1, [r4, r0]
    add r0, #2
    strh r3, [r4, r0]
    nop
    nop
    nop

.org 0x021EDA4E
    ldr r0, [r4, #0x10]
    ldr r0, [r0, #0x20]
    add r0, #0x22
    ldrb r3, [r0, #1]
    ldrb r1, [r0]
    add r1, #2
    add r3, #2
    add r0, r2, #0
    sub r0, #0x20
    strh r1, [r4, r0]
    add r0, #2
    strh r3, [r4, r0]
    nop
    nop
    nop

.org 0x021EDAC4
    mov r0, #1
    nop

// --- special cases for Johto maps whose headers Hoenn reuses

.org 0x021E7874 // IsMapSinjoh
    mov r0, #0
    bx lr

.org 0x021E78B0 // IsMapSSAqua
    mov r0, #0
    bx lr

.org 0x021EB000 // grey towns: header 75 (Cianwood) was skipped, it is Dewford Town now
    cmp r0, #0xFF

// --- how far the cursor can go east, per map unlock level (gear map, Fly map)

.org 0x021F7358
    .halfword 30, 30, 30

.org 0x021F7F3C
    .halfword 30, 30, 30

.include "armips/data/hoenn_pokegear_tables.s"

.close


// ---------------------------------------------------------------- Pokedex area page, one page
.open "base/overlay/overlay_0018.bin", 0x021E5900

// The game has a one-page layout for players without the National Dex. Always use it here.
.org 0x021E7C16 // old:  bne 0x021E7C34  (screen with two page buttons)
    b 0x021E7C34

.org 0x021F02CC // old:  bne 0x021F0334  (names of the two page buttons)
    b 0x021F0334

.org 0x021EE140 // change page: never
    mov r0, #0
    bx lr

.org 0x021EE170 // colours of the page buttons
    bx lr

// which page an area belongs to, old:  cmp rX, #0x16
.org 0x021E874A
    cmp r1, #0xFF

.org 0x021E87E2
    cmp r0, #0xFF

.org 0x021E88B4
    cmp r2, #0xFF

.org 0x021E895A
    cmp r2, #0xFF

// player marker: matrix column -> column on the page
.org 0x021F4104 // old:  cmp r2, #0x17 / blo / sub r2, #0x16 / lsl / lsr
    cmp r2, #28
    bhs 0x021F410E // outside Hoenn: off the screen
    add r0, =hoenn_dex_columns
    ldrb r2, [r0, r2]
    nop

.org 0x021F4112 // old:  add r2, #0x44
    add r2, #75

.org 0x021F4134 // show the player marker, old:  only on its own page
    push {r3, lr}
    mov r1, #2
    mov r2, #1
    bl 0x021F11C0
    pop {r3, pc}

.align 4
hoenn_dex_columns:
    .byte 0, 1, 2, 3, 3, 4, 5, 6, 7, 8, 8, 9, 10, 11, 11, 12, 12, 13, 14, 15, 16, 17, 18, 19, 19, 20, 20, 21

// routes and towns, old:  add r0, #0x40
.org 0x021F42C2
    add r0, #71

// caves and special areas, old:  add r2, #0x44
.org 0x021F4304
    add r2, #75

.close


// Hoenn place names: the name number (text archive 279) of the map headers that need another one
.open "base/arm9.bin", 0x02000000

.include "armips/data/hoenn_place_names.s"

.close
