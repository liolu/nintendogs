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

extern void func_02114ef0(s32 screen, s32 cell, s32 a, s32 b);
extern void func_02114ecc(s32 screen, s32 cell, s32 x, s32 y);

static inline void MoveCursor(Keyboard *kbd) {
    s32 pos = kbd->cursor;
    s32 columns;

    if (pos >= kbd->maxLen - 2) {
        pos = kbd->maxLen - 2;
    }
    columns      = kbd->columns;
    kbd->cursorX = kbd->tileX * 8 + (u16) (pos % columns) * 16;
    kbd->cursorY = kbd->tileY * 8 + (u16) (pos / columns) * 16 + 3;
    func_02114ef0(2, 15, 0, 0);
    func_02114ecc(2, 15, kbd->cursorX, kbd->cursorY);
}

extern void func_02102154(s32 a, s32 screen, s32 b);
extern void func_021023e4(s32 font, s32 screen, s32 x, s32 y, s32 chr, s32 color);

void func_0210f268(Keyboard *kbd) {
    s32 row;
    s32 col;
    s32 i;

    kbd->dirty = 1;
    func_02102154(0, kbd->textScreen, 0);
    for (row = 0; row < 2; row++) {
        i = row * 13;
        for (col = 0; col < 13; col++) {
            u16 chr = data_0214a6c8[i];

            if (chr == 0) {
                row = 2;
                break;
            }
            if ((chr >= 0xac00 && chr <= 0xd79d) || (chr >= 0x3131 && chr <= 0x3163)) {
                func_021023e4(0, kbd->textScreen, col * 16 + 2, row * 16 + 5, chr, 1);
            } else {
                func_021023e4(0, kbd->textScreen, col * 16 + 3, row * 16 + 5, chr, 1);
            }
            i++;
        }
    }
    MoveCursor(kbd);
}
