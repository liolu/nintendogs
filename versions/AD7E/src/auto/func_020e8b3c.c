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
    s32 unk_18;
    s32 unk_1c;
    u8 pad_20[0x8];
    u16 unk_28;
    u16 unk_2a;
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

extern u16 data_02145b80[];
void func_020e0f30(void);
void func_020e0f40(void);
void func_020e0f50(void);
void func_020e0f70(void);
void func_020e0f80(void);
void func_020e9f20(Keyboard *kb, s32 key, s32 on);
void func_020ea03c(Keyboard *kb);
s32 func_020ef1bc(s32 screen, s32 x, s32 y);
s32 func_020ef2f4(s32 screen, s32 id, s32 x, s32 y);
void func_020ef81c(s32 screen, s32 id, s32 x, s32 y);

static inline void Highlight(Keyboard *kb) {
    s32 key;
    KeyAnim *anim;
    s32 i;

    func_020e9f20(kb, kb->key, 1);
    key  = kb->key;
    anim = kb->anims;
    for (i = 0; i < 10; i++, anim++) {
        if (anim->timer == 0) {
            anim->id    = key;
            anim->timer = 5;
            break;
        }
    }
}

static inline void TypeChar(Keyboard *kb) {
    func_020e0f50();
    Highlight(kb);
    if (kb->cursor < kb->maxLength - 1) {
        if (kb->chr != 0) {
            data_02145b80[kb->cursor]     = kb->chr;
            data_02145b80[kb->cursor + 1] = 0;
            kb->cursor++;
            func_020ea03c(kb);
        }
    } else if (kb->cursor == kb->maxLength - 1) {
        if (kb->chr != 0) {
            data_02145b80[kb->cursor - 1] = kb->chr;
            func_020ea03c(kb);
        }
    }
}

static inline void RequestType(Keyboard *kb, s32 type) {
    kb->changeRequest = 1;
    kb->nextType      = type;
    kb->unk_8b8       = 1;
}

void func_020e8b3c(Keyboard *kb) {
    TypeChar(kb);
    if (kb->shift != 0) {
        kb->shift = 0;
        RequestType(kb, 0);
        func_020e9f20(kb, 1, 0);
    }
}
