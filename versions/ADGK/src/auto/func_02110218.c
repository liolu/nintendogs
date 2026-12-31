/* compiler: 1.2/base */
/* func_020a5954 from https://github.com/chasmlol/nintendogs-decomp, rewritten for this version */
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

typedef struct {
    s16 x;
    s16 y;
    u8 width;
    u8 height;
} Cell;

extern u16 data_0214bb80[];
extern u16 data_0214bc70[];
extern u16 data_0214bcf8[];
extern u16 data_0214bd80[];
extern u16 data_0214be08[];
extern u16 data_0214be90[];
extern u16 data_0214bf18[];
extern u16 data_0214bfa0[];
extern u16 data_0214c028[];
extern Cell *func_02081638(void *cells, s32 index);
extern void func_021023e4(s32 font, s32 screen, s32 x, s32 y, s32 chr, s32 color);

static inline void DrawKeys(Keyboard *kbd, const u16 *chars, s32 first, s32 last) {
    s32 screen = kbd->keyScreen;
    s32 i;

    for (i = first; i <= last; i++) {
        Cell *cell = func_02081638(GetLayout()->cells, i);
        s32 x      = (cell->x << 20) >> 20;
        s32 y      = (cell->y << 20) >> 20;
        u16 chr    = chars[i];
        u32 width  = cell->width;

        if (chr >= 0x3131 && chr <= 0x3163) {
            func_021023e4(0, screen, x + width / 2 - 53, y - 71, chr, 7);
        } else if (chr != 0) {
            func_021023e4(0, screen, x + width / 2 - 52, y - 71, chr, 7);
        }
    }
}

void func_02110218(Keyboard *kbd) {
    MapView *view = &GetLayout()->view;

    switch (kbd->setup.kind) {
        case 0:
            DrawKeys(kbd, data_0214bc70, 10, 54);
            break;
        case 1:
            DrawKeys(kbd, data_0214bcf8, 10, 54);
            break;
        case 2:
            DrawKeys(kbd, data_0214bd80, 10, 54);
            break;
        case 3:
            DrawKeys(kbd, data_0214be08, 10, 65);
            break;
        case 4:
            DrawKeys(kbd, data_0214be90, 10, 65);
            break;
        case 5:
            DrawKeys(kbd, data_0214bf18, 2, 57);
            break;
        case 6:
            DrawKeys(kbd, data_0214bfa0, 2, 57);
            break;
        case 7:
            DrawKeys(kbd, data_0214c028, 2, 57);
            break;
        case 10:
            DrawKeys(kbd, data_0214bb80, 10, 54);
            break;
        case 11:
            DrawKeys(kbd, data_0214bb80, 10, 54);
            break;
    }
    view->flag = 1;
}
