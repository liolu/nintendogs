#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
} Obj;
s32 func_020eb1dc(s32, void *);
void func_020ef69c(s32, s32);
void func_020ef6c8(s32, s32);
void func_020ef4f8(s32, s32);
void func_020ef4a4(s32, s32);
s32 func_020a867c(void);
void func_020d9754(s32, s32, s32, u16, u16, s32, s32, u16);
void func_020ef274(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_020d95e8(s32, void *, u16, s32, s32);
void func_020d97e4(s32, void *, s32, s32);
s32 func_020ee9e0(s32 a, s32 b, s32 c);
s32 func_020eb6cc_usa(s32 a, s32 b, s32 c, s32 d);
void func_020e982c(void *p, s32 a, s32 b);
void func_020e6dbc_usa(void *p, s32 a, s32 b);
void func_020e973c(void *p);
void func_020e9934(void *p);
void func_020e14cc(void);
void func_020e14dc(void);
void func_020e14ec(void);
void func_020e150c(void);
void func_020e151c(void);
void func_020eefe8(s32 a, s32 b, s32 c, s32 d);
void func_020e6c24(s32 arg0) {
    Obj *ptr  = (Obj *) ((s8 *) data_02154940);
    s32 state = ptr->unk_b8;
    s8 *base  = (s8 *) ptr + 0xC4;

    if (state == 2) {
        M2C_FIELD(base + 0x200, u16 *, 0x70) = 1;
        M2C_FIELD(base + 0x200, u16 *, 0x72) = arg0;
    }
}
