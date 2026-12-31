/* compiler: 1.2/base */
#include "m2c.h"

typedef struct {
    s16 id;
    s16 timer;
} KeyAnim;

typedef struct {
    s32 type;
    s32 prevType;
    u8 pad_8[0x4];
    s32 canSwitch;
    u16 *text;
} KeyboardSub;

typedef struct {
    s32 state;
    s32 unk_04;
    s32 key;
    u16 chr;
    u8 pad_e[0x6];
    s32 unk_14;
    s32 cursorCells[2];
    u8 pad_20[0x8];
    u16 cellCount[2];
    u16 unk_2c;
    u16 cursor;
    u16 unk_30;
    u8 pad_32[0x6];
    KeyAnim anims[10];
    u8 pad_60[0x4];
    u8 screen[0x800];
    s32 shift;
    s32 caps;
    s32 unk_86c;
    s32 unk_870;
    s32 unk_874;
    s32 maxLength;
    u16 left;
    u16 top;
    u8 pad_880[0x4];
    u16 columns;
    s16 cursorX;
    s16 cursorY;
    u16 unk_88a;
    u8 pad_88c[0x24];
    s32 changeRequest;
    s32 nextType;
    s32 unk_8b8;
    u8 pad_8bc[0x13a0];
    KeyboardSub sub;
} Keyboard;

typedef struct {
    s32 dirty;
    u8 pad_4[0x10];
    void *cells;
    u8 pad_18[0x4];
} BgTransfer;

typedef struct {
    u8 pad_0[0x24];
    BgTransfer bg2;
} BgTransfers;

typedef struct {
    u8 pad_0[0x528];
    BgTransfers transfers;
} BgScreen;

typedef struct {
    u8 pad_0[0xc4];
    Keyboard keyboard;
    u8 pad_1d34[0xbc];
    BgScreen screen;
    u8 pad_2358[0xa4e4];
    s32 unk_c83c;
    s32 unk_c840;
} Work;

extern Work *data_0215bd78;
extern char *data_02148b98[];
extern char data_02148c2c[];
extern char data_02148c34[];
extern char data_02148c3c[];
extern char data_02148c44[];
extern char data_02148c60[];
extern char data_02148ca8[];
extern char data_02148c78[];
extern char data_02148c90[];
extern char data_02148ca4[];
extern char data_02148cf4[];
extern char data_02148cc4[];
extern char data_02148cdc[];
extern char data_02148cf0[];
extern char data_02148d44[];
extern char data_02148d14[];
extern char data_02148d2c[];
extern char data_02148d40[];
extern char data_02148d90[];
extern char data_02148d60[];
extern char data_02148d78[];
extern char data_02148d8c[];
extern char data_02148ddc[];
extern char data_02148dac[];
extern char data_02148dc4[];
extern char data_02148dd8[];
void func_0205f0c0(char *dst, u32 size, const char *format, ...);
void func_020fca68(s32 id, char *a, char *b, char *c, char *d);
void func_021015f0(s32 a, s32 b, s32 c);
void func_02104798(void);
void func_0210d604(s32 canSwitch, s32 type);
void func_0210d788(Keyboard *kb, s32 key, s32 on);
void func_0210dd5c(Keyboard *kb);
void func_0210e624(Keyboard *kb);
s32 func_0210f21c(s32 id, char *name);
void func_02112fb4(s32 screen, s32 id, s32 on);
void func_02113084(s32 screen, s32 id, s32 x, s32 y);
void func_021130a8(s32 screen, s32 id, s32 x, s32 y);
void func_02113550(s32 screen, s32 file);
void func_021135ac(s32 screen, s32 file);
void func_02113738(s32 screen, s32 file);
void func_0211376c(s32 screen, s32 file);
void func_021137a0(s32 screen, s32 file);

static inline void SetGlobalType(s32 type) {
    Keyboard *kb = &data_0215bd78->keyboard;

    kb->sub.prevType = kb->sub.type;
    kb->sub.type     = type;
}

static inline BgScreen *GetScreen(void) {
    return &data_0215bd78->screen;
}

static inline BgTransfers *GetTransfers(BgScreen *screen) {
    return (BgTransfers *) ((u32) screen + 0x528);
}

static inline void SetCells(BgTransfer *bg, void *cells) {
    bg->cells = cells;
    bg->dirty = 1;
}

static inline void LoadGraphics(char *language) {
    char mapName[64];
    char tileName[64];
    char palName[64];
    s32 map;
    s32 tile;
    s32 pal;
    s32 cell;
    s32 anim;

    func_0205f0c0(mapName, 64, data_02148c2c, language);
    func_0205f0c0(tileName, 64, data_02148c34, language);
    func_0205f0c0(palName, 64, data_02148c3c, language);
    pal  = func_0210f21c(8, palName);
    map  = func_0210f21c(8, mapName);
    tile = func_0210f21c(8, tileName);
    cell = func_0210f21c(8, data_02148c44);
    anim = func_0210f21c(8, data_02148c60);
    func_02113738(2, pal);
    func_0211376c(2, map);
    func_021137a0(2, tile);
    func_021135ac(2, cell);
    func_02113550(2, anim);
}

static inline void MoveCursor(Keyboard *kb) {
    s32 pos = kb->cursor;
    s32 columns;

    if (pos >= kb->maxLength - 2) {
        pos = kb->maxLength - 2;
    }
    columns     = kb->columns;
    kb->cursorX = kb->left * 8 + (u16) (pos % columns) * 16;
    kb->cursorY = kb->top * 8 + (u16) (pos / columns) * 16 + 3;
    func_021130a8(2, 14, 0, 0);
    func_02113084(2, 14, kb->cursorX, kb->cursorY);
}

void func_0210e028(Keyboard *kb, s32 type, s32 sound) {
    KeyboardSub *sub = &kb->sub;
    s32 reload       = 1;
    s32 prev;

    SetGlobalType(type);
    prev = sub->prevType;
    if ((type == 8 && prev == 9) || (type == 9 && prev == 8)) {
        reload = 0;
    }
    if (sound != 0) {
        func_02104798();
    }
    if (reload) {
        LoadGraphics(data_02148b98[type]);
        kb->unk_86c = 1;
    }
    data_0215bd78->unk_c83c = 2;
    data_0215bd78->unk_c840 = 1;
    func_02112fb4(2, 11, 2);
    func_02112fb4(2, 12, 2);
    func_02112fb4(2, 13, 2);
    func_02112fb4(2, 14, 0);
    switch (type) {
        case 0:
        case 1:
        case 2:
            func_020fca68(8, data_02148c78, data_02148c90, data_02148ca4, data_02148ca8);
            func_02112fb4(2, 0, 1);
            func_02112fb4(2, 1, 0);
            func_02112fb4(2, 2, 0);
            func_02112fb4(2, 3, 0);
            func_02112fb4(2, 4, 0);
            break;
        case 3:
        case 4:
            func_020fca68(8, data_02148cc4, data_02148cdc, data_02148cf0, data_02148cf4);
            func_02112fb4(2, 0, 0);
            func_02112fb4(2, 1, 1);
            func_02112fb4(2, 2, 0);
            func_02112fb4(2, 3, 0);
            func_02112fb4(2, 4, 0);
            break;
        case 5:
            func_020fca68(8, data_02148d14, data_02148d2c, data_02148d40, data_02148d44);
            func_02112fb4(2, 0, 0);
            func_02112fb4(2, 1, 0);
            func_02112fb4(2, 2, 1);
            func_02112fb4(2, 3, 0);
            func_02112fb4(2, 4, 0);
            break;
        case 6:
            func_020fca68(8, data_02148d60, data_02148d78, data_02148d8c, data_02148d90);
            func_02112fb4(2, 0, 0);
            func_02112fb4(2, 1, 0);
            func_02112fb4(2, 2, 0);
            func_02112fb4(2, 3, 1);
            func_02112fb4(2, 4, 0);
            break;
        case 7:
            func_020fca68(8, data_02148dac, data_02148dc4, data_02148dd8, data_02148ddc);
            func_02112fb4(2, 0, 0);
            func_02112fb4(2, 1, 0);
            func_02112fb4(2, 2, 0);
            func_02112fb4(2, 3, 0);
            func_02112fb4(2, 4, 1);
            break;
    }
    func_021015f0(0, kb->unk_14, 0);
    func_0210e624(kb);
    SetCells(&GetTransfers(GetScreen())->bg2, kb->screen);
    switch (type) {
        case 3:
            func_0210d788(kb, 9, 1);
            func_0210d788(kb, 21, 0);
            break;
        case 4:
            func_0210d788(kb, 21, 1);
            func_0210d788(kb, 9, 0);
            break;
        case 0:
            kb->shift = 0;
            func_0210d788(kb, 1, 0);
            kb->caps = 0;
            func_0210d788(kb, 0, 0);
            break;
    }
    func_0210dd5c(kb);
    func_0210d604(sub->canSwitch, sub->type);
    MoveCursor(kb);
}
