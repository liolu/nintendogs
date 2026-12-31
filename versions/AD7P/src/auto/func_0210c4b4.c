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

extern u16 data_02148bf4[];
void func_02104798(void);
void func_021047a8(void);
void func_021047b8(void);
void func_021047d8(void);
void func_021047e8(void);
void func_0210d788(Keyboard *kb, s32 key, s32 on);
void func_0210d8a4(Keyboard *kb);
s32 func_02112a24(s32 screen, s32 x, s32 y);
s32 func_02112b5c(s32 screen, s32 id, s32 x, s32 y);
void func_02113084(s32 screen, s32 id, s32 x, s32 y);

static inline void Highlight(Keyboard *kb) {
    s32 key;
    KeyAnim *anim;
    s32 i;

    func_0210d788(kb, kb->key, 1);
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
    func_021047b8();
    Highlight(kb);
    if (kb->cursor < kb->maxLength - 1) {
        if (kb->chr != 0) {
            data_02148bf4[kb->cursor]     = kb->chr;
            data_02148bf4[kb->cursor + 1] = 0;
            kb->cursor++;
            func_0210d8a4(kb);
        }
    } else if (kb->cursor == kb->maxLength - 1) {
        if (kb->chr != 0) {
            data_02148bf4[kb->cursor - 1] = kb->chr;
            func_0210d8a4(kb);
        }
    }
}

static inline void RequestType(Keyboard *kb, s32 type) {
    kb->changeRequest = 1;
    kb->nextType      = type;
    kb->unk_8b8       = 1;
}

static inline void Backspace(Keyboard *kb) {
    if (kb->cursor != 0) {
        Highlight(kb);
        func_021047b8();
        kb->cursor--;
        data_02148bf4[kb->cursor] = 0;
        func_0210d8a4(kb);
    } else {
        func_021047a8();
    }
}

static inline void PressOk(Keyboard *kb) {
    func_021047d8();
    kb->state = 2;
    switch (kb->sub.type) {
        case 5:
        case 6:
        case 7:
            func_02113084(2, 5, 2, 2);
            func_02113084(2, 7, 2, 2);
            break;
        default:
            func_02113084(2, 5, 2, 2);
            func_02113084(2, 7, 2, 2);
    }
    kb->unk_874 = 5;
}

static inline void PressCancel(Keyboard *kb) {
    func_021047e8();
    kb->state = 3;
    switch (kb->sub.type) {
        case 5:
        case 6:
        case 7:
            func_02113084(2, 6, 2, 2);
            func_02113084(2, 8, 2, 2);
            break;
        default:
            func_02113084(2, 6, 2, 2);
            func_02113084(2, 8, 2, 2);
    }
    kb->unk_874 = 5;
}

static inline void PressBack(Keyboard *kb) {
    func_021047e8();
    kb->state = 3;
    func_02113084(2, 9, 2, 2);
    func_02113084(2, 10, 2, 2);
    kb->unk_874 = 5;
}

extern u16 data_0214a0f0[];
extern u16 data_0214a010[];
extern u16 data_0214a080[];
void func_0210c3a4(Keyboard *kb);

void func_0210c4b4(Keyboard *kb, s32 x, s32 y) {
    s32 key;
    KeyboardSub *sub = &kb->sub;

    key = func_02112a24(2, x, y);

    if (key < 0) {
        return;
    }
    if (key > 56) {
        return;
    }
    switch (sub->type) {
        case 0:
            kb->chr = data_0214a0f0[key];
            break;
        case 1:
            kb->chr = data_0214a010[key];
            break;
        case 2:
            kb->chr = data_0214a080[key];
            break;
        default:
            kb->chr = data_0214a0f0[key];
            break;
    }
    kb->key = key;
    switch (key) {
        case 3:
            Backspace(kb);
            break;
        case 52:
            RequestType(kb, 3);
            break;
        case 51:
            func_02104798();
            break;
        case 53:
            RequestType(kb, 5);
            break;
        case 54:
            RequestType(kb, 6);
            break;
        case 55:
            RequestType(kb, 7);
            break;
        case 1:
            if (kb->shift == 0) {
                kb->shift = 1;
                func_0210d788(kb, 1, 1);
                if (kb->caps != 0) {
                    kb->caps = 0;
                    func_0210d788(kb, 0, 0);
                }
                RequestType(kb, 1);
            } else {
                kb->shift = 0;
                func_0210d788(kb, 1, 0);
                RequestType(kb, 0);
            }
            break;
        case 0:
            if (kb->caps != 0) {
                kb->caps = 0;
                func_0210d788(kb, 0, 0);
                RequestType(kb, 0);
            } else {
                kb->caps = 1;
                func_0210d788(kb, 0, 1);
                RequestType(kb, 2);
                if (kb->shift != 0) {
                    kb->shift = 0;
                    func_0210d788(kb, 1, 0);
                }
            }
            break;
        case 49:
        case 50:
        case 56:
            break;
        default:
            func_0210c3a4(kb);
            break;
    }
    if (sub->canSwitch != 0) {
        switch (key) {
            case 49:
                PressOk(kb);
                break;
            case 50:
                PressCancel(kb);
                break;
        }
    } else if (func_02112b5c(2, 56, x, y) == 56) {
        PressBack(kb);
    }
}
