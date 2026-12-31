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
extern u32 data_0215ee38[];
extern u16 data_0214a6c8[];
extern u16 data_0214a790[];
extern s32 func_0210cc68(u16 ch);
extern s32 func_0210caf8(u16 ch);

static inline u16 Compose(u32 code) {
    s32 ch;
    u32 first = code & 0xff;
    u32 mid   = (code >> 8) & 0xff;
    u32 end   = (code >> 16) & 0xff;

    if (first == 0xff) {
        return 0;
    }
    if (first == 0xfe) {
        return 0x7fff;
    }
    if (mid != 0xff) {
        ch = func_0210cc68(data_0214a790[first]);
        ch += func_0210cc68(data_0214a790[mid]);
        if (end != 0xff) {
            ch += func_0210caf8(data_0214a790[end]);
        }
    } else {
        ch = data_0214a790[first];
    }
    return ch;
}

s32 func_0210ec38(Keyboard *kb) {
    u16 text[32];
    s32 len;
    s32 i;
    u16 last;

    for (len = 0; len < 32; len++) {
        u16 ch = Compose(data_0215ee38[len]);
        if (ch == 0) {
            break;
        }
        text[len] = ch;
    }
    last = 0x7fff;
    for (i = 0; i < len; i++) {
        last = text[i];
        if (last != 0x7fff) {
            data_0214a6c8[i] = last;
        }
    }
    data_0214a6c8[i] = 0;
    kb->cursor       = i;
    return last;
}
