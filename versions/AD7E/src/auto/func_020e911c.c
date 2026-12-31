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

static inline void Backspace(Keyboard *kb) {
    if (kb->cursor != 0) {
        Highlight(kb);
        func_020e0f50();
        kb->cursor--;
        data_02145b80[kb->cursor] = 0;
        func_020ea03c(kb);
    } else {
        func_020e0f40();
    }
}

static inline void PressOk(Keyboard *kb) {
    func_020e0f70();
    kb->state = 2;
    switch (kb->sub.type) {
        case 5:
        case 6:
        case 7:
            func_020ef81c(2, 5, 2, 2);
            func_020ef81c(2, 7, 2, 2);
            break;
        default:
            func_020ef81c(2, 5, 2, 2);
            func_020ef81c(2, 7, 2, 2);
    }
    kb->unk_874 = 5;
}

static inline void PressCancel(Keyboard *kb) {
    func_020e0f80();
    kb->state = 3;
    switch (kb->sub.type) {
        case 5:
        case 6:
        case 7:
            func_020ef81c(2, 6, 2, 2);
            func_020ef81c(2, 8, 2, 2);
            break;
        default:
            func_020ef81c(2, 6, 2, 2);
            func_020ef81c(2, 8, 2, 2);
    }
    kb->unk_874 = 5;
}

static inline void PressBack(Keyboard *kb) {
    func_020e0f80();
    kb->state = 3;
    func_020ef81c(2, 9, 2, 2);
    func_020ef81c(2, 10, 2, 2);
    kb->unk_874 = 5;
}

extern u16 data_021470ec[];
extern u16 data_02147170[];
extern u16 data_021471f4[];

void func_020e911c(Keyboard *kb, s32 x, s32 y) {
    s32 key;
    KeyboardSub *sub = &kb->sub;

    key = func_020ef1bc(2, x, y);

    if (key < 0) {
        return;
    }
    if (key > 64) {
        return;
    }
    switch (sub->type) {
        case 5:
            kb->chr = data_021470ec[key];
            break;
        case 6:
            kb->chr = data_02147170[key];
            break;
        case 7:
            kb->chr = data_021471f4[key];
            break;
        default:
            kb->chr = data_021470ec[key];
            break;
    }
    kb->key = key;
    if (key != 13 && (sub->type != 5 || key < 55 || key > 57)) {
        if (key >= 1 && key <= 57) {
            TypeChar(kb);
        } else {
            switch (key) {
                case 0:
                    Backspace(kb);
                    break;
                case 61:
                    RequestType(kb, 3);
                    break;
                case 60:
                    RequestType(kb, 0);
                    break;
                case 62:
                    if (sub->type == 5) {
                        func_020e0f30();
                    } else {
                        RequestType(kb, 5);
                    }
                    break;
                case 63:
                    if (sub->type == 6) {
                        func_020e0f30();
                    } else {
                        RequestType(kb, 6);
                    }
                    break;
                case 64:
                    if (sub->type == 7) {
                        func_020e0f30();
                    } else {
                        RequestType(kb, 7);
                    }
                    break;
            }
        }
    }
    if (sub->canSwitch != 0) {
        switch (key) {
            case 58:
                PressOk(kb);
                break;
            case 59:
                PressCancel(kb);
                break;
        }
    } else if (func_020ef2f4(2, 65, x, y) == 65) {
        PressBack(kb);
    }
}
