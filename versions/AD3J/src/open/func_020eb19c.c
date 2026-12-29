#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
} Obj;
s32 func_020ef630(s32, void *);
void func_020f3964(s32, s32);
void func_020f3998(s32, s32);
void func_020f37a8(s32, s32);
void func_020f374c(s32, s32);
s32 func_020ce0a4(void);
void func_020de0bc(s32, s32, s32, u16, u16, s32, s32, u16);
void func_020f3514(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_020ddf50(s32, void *, u16, s32, s32);
void func_020de14c(s32, void *, s32, s32);
s32 func_020f2c50(s32 a, s32 b, s32 c);
s32 func_020f2d74(s32 a, s32 b, s32 c, s32 d);
void func_020edc94(void *p, s32 a, s32 b);
void func_020ee574(void *p, s32 a, s32 b);
void func_020edba4(void *p);
void func_020edda0(void *p);
void func_020e5e04(void);
void func_020e5e14(void);
void func_020e5e24(void);
void func_020e5e44(void);
void func_020e5e54(void);
void func_020f3278(s32 a, s32 b, s32 c, s32 d);
void func_020eb19c(s32 arg0) {
    Obj *ptr  = (Obj *) ((s8 *) data_021554e8);
    s32 state = ptr->unk_b8;
    s8 *base  = (s8 *) ptr + 0xC4;

    if (state == 2) {
        M2C_FIELD(base + 0x200, u16 *, 0x70) = 1;
        M2C_FIELD(base + 0x200, u16 *, 0x72) = arg0;
    }
}
