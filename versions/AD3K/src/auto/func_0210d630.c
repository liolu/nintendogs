/* compiler: 1.2/base */
typedef signed int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

typedef struct {
    s16 key;
    s16 timer;
} KeySlot;

typedef struct {
    s32 mode;
    s32 unk4;
    s32 unk8;
    s32 active;
} KeyMode;

typedef struct {
    s32 state;
    s32 unk4;
    s32 key;
    u16 ch;
    u8 padE[0x20];
    u16 cursor;
    u16 wait;
    u8 pad32[6];
    KeySlot slots[10];
    u8 pad60[0x804];
    s32 shift;
    s32 caps;
    u8 pad86C[8];
    s32 delay;
    s32 maxLen;
    u8 pad87C[0xe];
    u16 blink;
    u8 pad88C[0x24];
    s32 redraw;
    s32 redrawA;
    s32 redrawB;
    u8 pad8BC[0x13a0];
    KeyMode sub;
} Keyboard;

extern void func_02105224(void);
extern void func_0210f14c(Keyboard *kb, s32 key, s32 on);
extern void func_021101e0(Keyboard *kb, s32 mode, s32 flag);
typedef struct {
    u8 pad0[0x4864];
    s32 touched;
} InputWork;

extern InputWork *data_0215ec98;
extern void func_0210fab0(Keyboard *kb, s32 a, s32 b);
extern void func_02114cec(s32 a, s32 b, s32 c);
extern void func_0210f094(Keyboard *kb);

void func_0210d630(Keyboard *kb) {
    KeySlot *slot;
    s32 i;

    if (kb->redraw != 0) {
        kb->redraw = 0;
        func_0210fab0(kb, kb->redrawA, kb->redrawB);
    }
    slot = kb->slots;
    for (i = 0; i < 10; i++, slot++) {
        if (slot->timer > 0) {
            slot->timer--;
            if (slot->timer == 0) {
                func_0210f14c(kb, slot->key, 0);
            }
        }
    }
    func_02114cec(2, 15, kb->blink < 30);
    kb->blink++;
    if (kb->blink >= 60) {
        kb->blink = 0;
    }
    if (kb->wait != 0) {
        kb->wait--;
        return;
    }
    if (data_0215ec98->touched == 0) {
        return;
    }
    if (kb->state != 1) {
        return;
    }
    func_0210f094(kb);
}
