/* compiler: 1.2/base */
#include "m2c.h"

typedef struct {
    s16 key;
    s16 time;
} KeyFlash;

typedef struct {
    s32 kind;
    s32 page;
    s32 unk_08;
    s32 subScreen;
    u16 *text;
} KbdSetup;

typedef struct {
    s32 unk_0000;
    s32 unk_0004;
    s32 key;
    u16 chr;
    u16 unk_000e;
    s32 textScreen;
    s32 keyScreen;
    s32 sprA;
    s32 sprB;
    u8 unk_0020[0x8];
    u16 colorA;
    u16 colorB;
    u16 colorC;
    u16 cursor;
    u16 dirty;
    u8 unk_0032[0x6];
    KeyFlash flash[10];
    u8 unk_0060[0x4];
    u8 map[0x800];
    s32 unk_0864;
    s32 unk_0868;
    s32 unk_086c;
    s32 unk_0870;
    s32 unk_0874;
    s32 maxLen;
    u16 tileX;
    u16 tileY;
    u8 unk_0880[0x4];
    u16 columns;
    s16 cursorX;
    s16 cursorY;
    u16 unk_088a;
    u8 unk_088c[0x24];
    s32 unk_08b0;
    s32 unk_08b4;
    s32 unk_08b8;
    u8 unk_08bc[0x13a0];
    KbdSetup setup;
} Keyboard;

extern u16 data_0214a6c8[];
extern s32 data_0215ee34;
extern s32 data_0215ee38[];

typedef struct {
    u8 x;
    u8 y;
    u16 state;
} Touch;

extern Touch data_0215ae70;
extern void func_0210dce0(Keyboard *kbd, s32 x, s32 y);
extern void func_0210e408(Keyboard *kbd, s32 x, s32 y);
extern void func_0210e038(Keyboard *kbd, s32 x, s32 y);
extern void func_0210da1c(Keyboard *kbd, s32 x, s32 y);

void func_0210f094(Keyboard *kbd) {
    KbdSetup *setup = &kbd->setup;
    s32 x           = data_0215ae70.x;
    s32 y           = data_0215ae70.y;

    if (!(data_0215ae70.state & 2)) {
        return;
    }
    switch (setup->kind) {
        case 0:
        case 1:
        case 2:
            func_0210dce0(kbd, x, y);
            break;
        case 3:
        case 4:
            func_0210e408(kbd, x, y);
            break;
        case 5:
        case 6:
        case 7:
            func_0210e038(kbd, x, y);
            break;
        case 10:
        case 11:
            func_0210da1c(kbd, x, y);
            break;
    }
}
