/* compiler: 1.2/base */
/* func_020fcccc from https://github.com/chasmlol/nintendogs-decomp, rewritten for this version */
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
    s32 flag;
    u8 unk_04[0x10];
    u8 *map;
} MapView;

typedef struct {
    s32 unk_00;
    void *cells;
    u8 unk_08[0x1c];
    MapView view;
} Layout;

typedef struct {
    u8 unk_0000[0xc4];
    Keyboard kbd;
    u8 unk_1d34[0x1df0 - 0xc4 - sizeof(Keyboard)];
    u8 unk_1df0[0xaa54];
    s32 unk_c844;
    s32 unk_c848;
} Work;

extern Work *data_0215ec98;

static inline Layout *GetLayout(void) {
    u8 *base = data_0215ec98->unk_1df0;

    return (Layout *) ((u32) base + 0x528);
}

extern char *data_0214a664[];
extern char data_0214a7f8[];
extern char data_0214a800[];
extern char data_0214a808[];
extern char data_0214a810[];
extern char data_0214a82c[];
extern char data_0214a844[];
extern char data_0214a85c[];
extern char data_0214a870[];
extern char data_0214a874[];
extern char data_0214a890[];
extern char data_0214a8a8[];
extern char data_0214a8bc[];
extern char data_0214a8c0[];
extern char data_0214a8e0[];
extern char data_0214a8f8[];
extern char data_0214a90c[];
extern char data_0214a910[];
extern char data_0214a92c[];
extern char data_0214a944[];
extern char data_0214a958[];
extern char data_0214a95c[];
extern char data_0214a978[];
extern char data_0214a990[];
extern char data_0214a9a4[];
extern char data_0214a9a8[];
extern char data_0214a9c4[];
extern char data_0214a9dc[];
extern char data_0214a9f0[];
extern char data_0214a9f4[];
extern void func_02105204(void);
extern s32 func_0205a120(char *dst, u32 size, const char *fmt, ...);
extern s32 func_021111c0(s32 heap, const char *path);
extern void func_02115580(s32 screen, s32 file);
extern void func_021155b4(s32 screen, s32 file);
extern void func_021155e8(s32 screen, s32 file);
extern void func_021153f4(s32 screen, s32 file);
extern void func_02115398(s32 screen, s32 file);
extern void func_02114dfc(s32 screen, s32 cell, s32 a);
extern void func_020fd7e4(s32 heap, const char *a, const char *b, const char *c, const char *d);
extern void func_02102154(s32 a, s32 screen, s32 b);
extern void func_02110218(Keyboard *kbd);
extern void func_0210f14c(Keyboard *kbd, s32 key, s32 color);
extern void func_0210f7e4(Keyboard *kbd);
extern void func_0210ef08(s32 flag, s32 page);

static inline void SetKind(Keyboard *kbd, s32 kind) {
    kbd->setup.page = kbd->setup.kind;
    kbd->setup.kind = kind;
}

static inline void SetMap(MapView *view, u8 *map) {
    view->map = map;
}

void func_0210fab0(Keyboard *kbd, s32 kind, s32 sound) {
    KbdSetup *setup;
    s32 page;
    s32 reload;
    char pathA[64];
    char pathB[64];
    char pathC[64];

    setup = &kbd->setup;
    SetKind(&data_0215ec98->kbd, kind);
    page   = setup->page;
    reload = 1;
    if ((kind == 8 && page == 9) || (kind == 9 && page == 8)) {
        reload = 0;
    }
    if (sound) {
        func_02105204();
    }
    if (reload) {
        char *name = data_0214a664[kind];
        s32 a;
        s32 b;
        s32 c;
        s32 d;
        s32 e;

        func_0205a120(pathA, 64, data_0214a7f8, name);
        func_0205a120(pathB, 64, data_0214a800, name);
        func_0205a120(pathC, 64, data_0214a808, name);
        c = func_021111c0(8, pathC);
        a = func_021111c0(8, pathA);
        b = func_021111c0(8, pathB);
        d = func_021111c0(8, data_0214a810);
        e = func_021111c0(8, data_0214a82c);
        func_02115580(2, c);
        func_021155b4(2, a);
        func_021155e8(2, b);
        func_021153f4(2, d);
        func_02115398(2, e);
        kbd->unk_086c = 1;
    }
    data_0215ec98->unk_c844 = 2;
    data_0215ec98->unk_c848 = 1;
    func_02114dfc(2, 12, 2);
    func_02114dfc(2, 13, 2);
    func_02114dfc(2, 14, 2);
    func_02114dfc(2, 15, 0);
    switch (kind) {
        case 0:
        case 1:
        case 2:
            func_020fd7e4(8, data_0214a844, data_0214a85c, data_0214a870, data_0214a874);
            func_02114dfc(2, 1, 1);
            func_02114dfc(2, 3, 0);
            func_02114dfc(2, 2, 0);
            func_02114dfc(2, 4, 0);
            func_02114dfc(2, 5, 0);
            func_02114dfc(2, 0, 0);
            break;
        case 3:
        case 4:
            func_020fd7e4(8, data_0214a890, data_0214a8a8, data_0214a8bc, data_0214a8c0);
            func_02114dfc(2, 1, 0);
            func_02114dfc(2, 3, 1);
            func_02114dfc(2, 2, 0);
            func_02114dfc(2, 4, 0);
            func_02114dfc(2, 5, 0);
            func_02114dfc(2, 0, 0);
            break;
        case 5:
            func_020fd7e4(8, data_0214a8e0, data_0214a8f8, data_0214a90c, data_0214a910);
            func_02114dfc(2, 7, 0);
            func_02114dfc(2, 9, 0);
            func_02114dfc(2, 8, 1);
            func_02114dfc(2, 10, 0);
            func_02114dfc(2, 11, 0);
            func_02114dfc(2, 6, 0);
            break;
        case 6:
            func_020fd7e4(8, data_0214a92c, data_0214a944, data_0214a958, data_0214a95c);
            func_02114dfc(2, 7, 0);
            func_02114dfc(2, 9, 0);
            func_02114dfc(2, 8, 0);
            func_02114dfc(2, 10, 1);
            func_02114dfc(2, 11, 0);
            func_02114dfc(2, 6, 0);
            break;
        case 7:
            func_020fd7e4(8, data_0214a978, data_0214a990, data_0214a9a4, data_0214a9a8);
            func_02114dfc(2, 7, 0);
            func_02114dfc(2, 9, 0);
            func_02114dfc(2, 8, 0);
            func_02114dfc(2, 10, 0);
            func_02114dfc(2, 11, 1);
            func_02114dfc(2, 6, 0);
            break;
        case 10:
        case 11:
            func_020fd7e4(8, data_0214a9c4, data_0214a9dc, data_0214a9f0, data_0214a9f4);
            func_02114dfc(2, 1, 0);
            func_02114dfc(2, 3, 0);
            func_02114dfc(2, 2, 0);
            func_02114dfc(2, 4, 0);
            func_02114dfc(2, 5, 0);
            func_02114dfc(2, 0, 1);
            break;
    }
    func_02102154(0, kbd->keyScreen, 0);
    func_02110218(kbd);
    {
        Layout *layout = GetLayout();

        SetMap((MapView *) ((u32) layout + 0x24), kbd->map);
        ((MapView *) ((u32) layout + 0x24))->flag = 1;
    }
    switch (kind) {
        case 3:
            func_0210f14c(kbd, 10, 1);
            func_0210f14c(kbd, 22, 0);
            break;
        case 4:
            func_0210f14c(kbd, 22, 1);
            func_0210f14c(kbd, 10, 0);
            break;
        case 0:
            kbd->unk_0864 = 0;
            func_0210f14c(kbd, 7, 0);
            kbd->unk_0868 = 0;
            func_0210f14c(kbd, 5, 0);
            break;
        case 11:
            kbd->unk_0864 = 0;
            func_0210f14c(kbd, 7, 0);
            kbd->unk_0868 = 0;
            func_0210f14c(kbd, 5, 0);
            break;
    }
    func_0210f7e4(kbd);
    func_0210ef08(setup->subScreen, setup->kind);
    MoveCursor(kbd);
}
