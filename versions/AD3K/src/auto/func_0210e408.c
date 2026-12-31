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
extern void func_02105204(void);
extern void func_02105244(void);
extern void func_02105254(void);
extern s32 func_0211486c(s32 bg, s32 x, s32 y);
extern s32 func_021149a4(s32 bg, s32 key, s32 x, s32 y);
extern void func_02114ecc(s32 a, s32 b, s32 c, s32 d);
extern void func_0210ed68(Keyboard *kb);
extern void func_0210ee40(Keyboard *kb);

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

static inline void Confirm(Keyboard *kb) {
    func_02105244();
    kb->state = 2;
    switch (kb->sub.mode) {
        case 5:
        case 6:
        case 7:
            func_02114ecc(2, 0, 2, 2);
            func_02114ecc(2, 2, 2, 2);
            break;
        default:
            func_02114ecc(2, 6, 2, 2);
            func_02114ecc(2, 8, 2, 2);
            break;
    }
    kb->delay = 5;
}

static inline void Cancel(Keyboard *kb) {
    func_02105254();
    kb->state = 3;
    switch (kb->sub.mode) {
        case 5:
        case 6:
        case 7:
            func_02114ecc(2, 1, 2, 2);
            func_02114ecc(2, 3, 2, 2);
            break;
        default:
            func_02114ecc(2, 7, 2, 2);
            func_02114ecc(2, 9, 2, 2);
            break;
    }
    kb->delay = 5;
}

static inline void Close(Keyboard *kb) {
    func_02105254();
    kb->state = 3;
    func_02114ecc(2, 10, 2, 2);
    func_02114ecc(2, 11, 2, 2);
    kb->delay = 5;
}

extern u16 data_0214be08[];
extern u16 data_0214be90[];
extern u32 data_0214c210[];
extern u32 data_0214c0b0[];
extern u32 data_0214c158[];
extern void func_0210e8e4(Keyboard *kb, u32 *table);
extern void func_0210ea10(Keyboard *kb);
extern void func_0210ea88(Keyboard *kb);

void func_0210e408(Keyboard *kb, s32 x, s32 y) {
    s32 key;
    KeyMode *sub = &kb->sub;

    key = func_0211486c(2, x, y);
    if (key < 0) {
        return;
    }
    if (key > 66) {
        return;
    }
    switch (sub->mode) {
        case 3:
            kb->ch = data_0214be08[key];
            break;
        case 4:
            kb->ch = data_0214be90[key];
            break;
        default:
            kb->ch = data_0214be08[key];
            break;
    }
    kb->key = key;
    switch (key) {
        case 10:
            func_0210ea88(kb);
            break;
        case 22:
            func_0210ea10(kb);
            break;
        case 33:
            KeyPress(kb);
            func_0210e8e4(kb, data_0214c210);
            break;
        case 44:
            KeyPress(kb);
            func_0210e8e4(kb, data_0214c0b0);
            break;
        case 55:
            KeyPress(kb);
            func_0210e8e4(kb, data_0214c158);
            break;
        case 8:
            func_0210ee40(kb);
            break;
        case 3:
            func_02105204();
            break;
        case 1:
            func_021101e0(kb, 0, 1);
            break;
        case 2:
            func_021101e0(kb, 5, 1);
            break;
        case 4:
            func_021101e0(kb, 6, 1);
            break;
        case 5:
            func_021101e0(kb, 7, 1);
            break;
        case 0:
            func_021101e0(kb, 10, 1);
            break;
        case 6:
        case 7:
        case 66:
            break;
        default:
            KeyInput(kb);
            break;
    }

    if (sub->active != 0) {
        switch (key) {
            case 6:
                Confirm(kb);
                break;
            case 7:
                Cancel(kb);
                break;
        }
    } else if (func_021149a4(2, 66, x, y) == 66) {
        Close(kb);
    }
}
