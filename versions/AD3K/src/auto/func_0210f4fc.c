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

typedef struct {
    u8 unk_0000[0x1d20];
    s32 kind;
    u8 unk_1d24[0x2b24];
    s32 heap;
} Work;

extern Work *data_0215ec98;
extern u16 data_0214a540[];
extern u16 data_0214a5b4[];
extern void func_02067fe0(u16 value, void *dst, u32 size);
extern void func_02111298(s32 a);
extern void func_02109f60(void);
extern void func_020fd928(s32 a, s32 b, s32 c);
extern void func_0210f8e4(Keyboard *kbd);
extern void func_0210fab0(Keyboard *kbd, s32 kind, s32 sound);
extern s32 func_02115358(s32 screen);
extern s32 func_02115378(s32 screen);
extern s32 func_021026c0(s32 a, s32 b, s32 c, u16 color, s32 heap);
extern void func_02102a10(s32 spr, s32 a);
extern void func_02102600(s32 a, s32 spr, s32 b);
extern void func_0210ef08(s32 flag, s32 page);
extern void func_0210f268(Keyboard *kbd);

static inline void Clear16(void *dst, u32 size) {
    volatile u16 zero = 0;

    func_02067fe0(zero, dst, size);
}

void func_0210f4fc(Keyboard *kbd) {
    KbdSetup *setup;
    u16 *src;
    u16 chr;
    s32 heap;
    s32 c;
    s32 b;
    s32 i;

    kbd->unk_0004 = 0;
    kbd->key      = 0;
    kbd->dirty    = 0;
    kbd->unk_0000 = 0;
    setup         = &kbd->setup;
    Clear16(kbd->flash, sizeof(kbd->flash));
    kbd->unk_086c    = 0;
    kbd->unk_0870    = 0;
    kbd->unk_0874    = 0;
    kbd->colorA      = 9;
    kbd->colorB      = 8;
    kbd->colorC      = 11;
    kbd->maxLen      = 27;
    kbd->unk_088a    = 0;
    kbd->unk_08b0    = 0;
    kbd->unk_08b4    = 0;
    kbd->unk_08b8    = 0;
    setup->page      = data_0215ec98->kind;
    kbd->cursor      = 0;
    data_0214a6c8[0] = 0;
    data_0214a540[0] = 0;
    data_0214a5b4[0] = 0;
    for (i = 0; i < 32; i++) {
        data_0215ee38[i] = -1;
    }
    data_0215ee34 = 0;
    func_02111298(8);
    func_02109f60();
    func_020fd928(2, 0, 0);
    func_0210f8e4(kbd);
    func_0210fab0(kbd, data_0215ec98->kind, 0);
    src = setup->text;
    if (src != NULL) {
        for (i = 0; (chr = *src) != 0 && i < kbd->maxLen - 1; i++, src++) {
            data_0214a6c8[i] = chr;
            data_0215ee38[i] = 0xfe;
        }
        data_0214a6c8[i] = 0;
        data_0215ee34    = i;
        kbd->cursor      = i;
        func_0210f268(kbd);
    }
    b         = func_02115358(2);
    c         = func_02115378(2);
    heap      = data_0215ec98->heap;
    kbd->sprA = func_021026c0(0, b, c, kbd->colorA, heap);
    func_02102a10(kbd->sprA, 0);
    func_02102600(0, kbd->sprA, 14);
    kbd->sprB = func_021026c0(0, b, c, kbd->colorB, heap);
    func_02102a10(kbd->sprB, 0);
    func_02102600(0, kbd->sprB, 14);
    func_0210ef08(setup->subScreen, setup->kind);
    MoveCursor(kbd);
}
