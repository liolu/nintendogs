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
    u8 pad_0[0xc4];
    Keyboard keyboard;
    u8 pad_1d34[0x2b14];
    s32 unk_4848;
    u8 pad_484c[0x7ff0];
    s32 unk_c83c;
    s32 unk_c840;
} Work;

extern Work *data_0215bd78;
extern u16 data_02148bf4[];
extern u16 data_02148aa4[];
extern u16 data_02148b54[];
void func_0206cf80(u16 value, void *dst, u32 size);
void func_020fcbac(s32 a, s32 b, s32 c);
s32 func_02101b5c(s32 a, s32 b, s32 c, s32 d, s32 e);
void func_02101eac(s32 a, u32 b);
void func_02101a9c(s32 a, s32 b, s32 c);
void func_0210950c(void);
void func_0210d604(s32 canSwitch, s32 type);
void func_0210d8a4(Keyboard *kb);
void func_0210de5c(Keyboard *kb);
void func_0210e028(Keyboard *kb, s32 type, s32 sound);
void func_0210f2f4(s32 id);
s32 func_02113510(s32 screen);
s32 func_02113530(s32 screen);
void func_02113084(s32 screen, s32 id, s32 x, s32 y);
void func_021130a8(s32 screen, s32 id, s32 x, s32 y);

static inline void Clear16(void *dst, u32 size) {
    volatile u16 zero = 0;

    func_0206cf80(zero, dst, size);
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

void func_0210dab8(Keyboard *kb) {
    KeyboardSub *sub = &kb->sub;
    u16 *src;
    s32 i;
    s32 a;
    s32 b;
    s32 c;

    kb->unk_04 = 0;
    kb->key    = 0;
    kb->unk_30 = 0;
    kb->state  = 0;
    Clear16(kb->anims, 40);
    kb->unk_86c       = 0;
    kb->unk_870       = 0;
    kb->unk_874       = 0;
    kb->cellCount[0]  = 8;
    kb->cellCount[1]  = 7;
    kb->unk_2c        = 10;
    kb->maxLength     = 27;
    kb->unk_88a       = 0;
    kb->changeRequest = 0;
    kb->nextType      = 0;
    kb->unk_8b8       = 0;
    sub->prevType     = data_0215bd78->keyboard.sub.type;
    kb->cursor        = 0;
    data_02148bf4[0]  = 0;
    data_02148aa4[0]  = 0;
    data_02148b54[0]  = 0;
    func_0210f2f4(8);
    func_0210950c();
    func_020fcbac(2, 0, 0);
    func_0210de5c(kb);
    func_0210e028(kb, data_0215bd78->keyboard.sub.type, 0);
    src = sub->text;
    if (src != NULL) {
        for (i = 0; *src != 0 && i < kb->maxLength - 1; i++, src++) {
            data_02148bf4[i] = *src;
        }
        data_02148bf4[i] = 0;
        kb->cursor       = i;
        func_0210d8a4(kb);
    }
    a                  = func_02113510(2);
    b                  = func_02113530(2);
    c                  = data_0215bd78->unk_4848;
    kb->cursorCells[0] = func_02101b5c(0, a, b, kb->cellCount[0], c);
    func_02101eac(kb->cursorCells[0], 0);
    func_02101a9c(0, kb->cursorCells[0], 14);
    kb->cursorCells[1] = func_02101b5c(0, a, b, kb->cellCount[1], c);
    func_02101eac(kb->cursorCells[1], 0);
    func_02101a9c(0, kb->cursorCells[1], 14);
    func_0210d604(sub->canSwitch, sub->type);
    MoveCursor(kb);
}
