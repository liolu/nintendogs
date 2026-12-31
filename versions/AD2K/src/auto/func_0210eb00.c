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
extern s32 data_0215ee34;
extern u32 data_0215ee38[];
extern u16 data_0214a6c8[];
extern u16 data_0214bbec[];
extern s32 func_0210cfe8(u16 idx);
extern s32 func_0210ec38(Keyboard *kb);
extern void func_0210f268(Keyboard *kb);

void func_0210eb00(Keyboard *kb) {
    s32 i;
    s32 last;

    for (i = 0; i < 66; i++) {
        if (kb->ch == data_0214bbec[i]) {
            break;
        }
    }
    if (func_0210cfe8(i)) {
        if (func_0210ec38(kb) != 0x7fff) {
            kb->cursor--;
        }
        last = kb->maxLen - 1;
        if (data_0215ee34 >= last) {
            data_0215ee34 = last;
            if (data_0215ee38[last] != 0xffffffff) {
                data_0215ee38[last - 1] = data_0215ee38[last];
                data_0214a6c8[last - 1] = data_0214a6c8[last];
            }
            for (i = last; i < 32; i++) {
                data_0215ee38[i] = 0xffffffff;
            }
            for (i = last; i < kb->maxLen; i++) {
                data_0214a6c8[i] = 0;
            }
            data_0215ee34--;
        }
    }
    func_0210f268(kb);
}
