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
extern void func_0210eb00(Keyboard *kb);
extern void func_0210d834(Keyboard *kb);
extern void func_0210ed68(Keyboard *kb);

static inline void KeyPress(Keyboard *kb) {
    s32 key;
    KeySlot *slot;
    s32 i;

    func_02105224();
    func_0210f14c(kb, kb->key, 1);
    key  = kb->key;
    slot = kb->slots;
    for (i = 0; i < 10; i++, slot++) {
        if (slot->timer == 0) {
            slot->key   = key;
            slot->timer = 5;
            break;
        }
    }
}

static inline void KeyInput(Keyboard *kb) {
    KeyPress(kb);
    func_0210ed68(kb);
}

void func_0210d750(Keyboard *kb) {
    KeyPress(kb);
    if (kb->ch >= 0x3131 && kb->ch <= 0x3163) {
        func_0210eb00(kb);
    } else {
        func_0210d834(kb);
        KeyInput(kb);
    }
}
