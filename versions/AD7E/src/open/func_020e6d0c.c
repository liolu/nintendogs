#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
} Obj;
s32 func_020eb9b4(s32, void *);
void func_020eff04(s32, s32);
void func_020eff38(s32, s32);
void func_020efd44(s32, s32);
void func_020efce8(s32, s32);
s32 func_020c85ec(void);
void func_020d8ba4(s32, s32, s32, u16, u16, s32, s32, u16);
void func_020efa94(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_020d8a38(s32, void *, u16, s32, s32);
void func_020d8c34(s32, void *, s32, s32);
s32 func_020ef1bc(s32 a, s32 b, s32 c);
s32 func_020ef2f4(s32 a, s32 b, s32 c, s32 d);
void func_020e9f20(void *p, s32 a, s32 b);
void func_020ea7c0(void *p, s32 a, s32 b);
void func_020e9d9c(void *p);
void func_020ea03c(void *p);
void func_020e0f30(void);
void func_020e0f40(void);
void func_020e0f50(void);
void func_020e0f70(void);
void func_020e0f80(void);
void func_020ef81c(s32 a, s32 b, s32 c, s32 d);
void func_020e6d0c(s32 arg0) {
    Obj *ptr  = (Obj *) ((s8 *) data_0215b8b4);
    s32 state = ptr->unk_b8;
    s8 *base  = (s8 *) ptr + 0xC4;

    if (state == 2) {
        M2C_FIELD(base + 0x200, u16 *, 0x70) = 1;
        M2C_FIELD(base + 0x200, u16 *, 0x72) = arg0;
    }
}
