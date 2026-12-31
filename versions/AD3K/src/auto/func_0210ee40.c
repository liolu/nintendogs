/* compiler: 1.2/base */
#include "m2c.h"

typedef struct {
    s16 key;
    s16 time;
} KeyFlash;

typedef struct {
    s32 kind;
    s32 page;
    s32 unk_08;
    s32 subScreen;
    u16 *text;
} KbdSetup;

typedef struct {
    s32 unk_0000;
    s32 unk_0004;
    s32 key;
    u16 chr;
    u16 unk_000e;
    s32 textScreen;
    s32 keyScreen;
    s32 sprA;
    s32 sprB;
    u8 unk_0020[0x8];
    u16 colorA;
    u16 colorB;
    u16 colorC;
    u16 cursor;
    u16 dirty;
    u8 unk_0032[0x6];
    KeyFlash flash[10];
    u8 unk_0060[0x4];
    u8 map[0x800];
    s32 unk_0864;
    s32 unk_0868;
    s32 unk_086c;
    s32 unk_0870;
    s32 unk_0874;
    s32 maxLen;
    u16 tileX;
    u16 tileY;
    u8 unk_0880[0x4];
    u16 columns;
    s16 cursorX;
    s16 cursorY;
    u16 unk_088a;
    u8 unk_088c[0x24];
    s32 unk_08b0;
    s32 unk_08b4;
    s32 unk_08b8;
    u8 unk_08bc[0x13a0];
    KbdSetup setup;
} Keyboard;

extern u16 data_0214a6c8[];
extern s32 data_0215ee34;
extern s32 data_0215ee38[];

extern void func_0210f14c(Keyboard *kbd, s32 key, s32 color);
extern void func_02105224(void);
extern void func_02105214(void);
extern void func_0210cef0(void);
extern void func_0210ec38(Keyboard *kbd);
extern void func_0210f268(Keyboard *kbd);

static inline void FlashKey(Keyboard *kbd, s32 key) {
    KeyFlash *flash = kbd->flash;
    s32 i;

    for (i = 0; i < 10; i++, flash++) {
        if (flash->time == 0) {
            flash->key  = key;
            flash->time = 5;
            break;
        }
    }
}

void func_0210ee40(Keyboard *kbd) {
    s32 canErase = 1;

    if (kbd->cursor == 0 && (u8) data_0215ee38[data_0215ee34] == 0xff && data_0215ee34 == 0) {
        canErase = 0;
    }
    if (canErase) {
        func_0210f14c(kbd, kbd->key, 1);
        FlashKey(kbd, kbd->key);
        func_02105224();
        func_0210cef0();
        func_0210ec38(kbd);
        kbd->cursor = data_0215ee34;
        func_0210f268(kbd);
    } else {
        func_02105214();
    }
}
