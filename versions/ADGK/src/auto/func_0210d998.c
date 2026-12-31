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

void func_0210d998(Keyboard *kb) {
    if (kb->shift == 0) {
        kb->shift = 1;
        func_0210f14c(kb, 7, 1);
        if (kb->caps != 0) {
            kb->caps = 0;
            func_0210f14c(kb, 5, 0);
        }
        func_021101e0(kb, 1, 1);
        return;
    }
    kb->shift = 0;
    func_0210f14c(kb, 7, 0);
    func_021101e0(kb, 0, 1);
}
