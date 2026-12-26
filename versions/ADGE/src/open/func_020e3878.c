#include "m2c.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
} Obj;
extern void *data_02159e70;
s32 func_020e7ec4(s32, void *);
void func_020ec2f4(s32, s32);
void func_020ec328(s32, s32);
void func_020ec134(s32, s32);
void func_020ec0d8(s32, s32);
s32 func_02114a1c(void);
void func_020d5bb4(s32, s32, s32, u16, u16, s32, s32, u16);
void func_020ebe84(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_020d5a48(s32, void *, u16, s32, s32);
void func_020d5c44(s32, void *, s32, s32);
s32 func_020eb5a4(s32 a, s32 b, s32 c);
s32 func_020eb6cc(s32 a, s32 b, s32 c, s32 d);
void func_020e64cc(void *p, s32 a, s32 b);
void func_020e6dbc(void *p, s32 a, s32 b);
void func_020e63dc(void *p);
void func_020e65dc(void *p);
void func_020ddc28(void);
void func_020ddc38(void);
void func_020ddc48(void);
void func_020ddc68(void);
void func_020ddc78(void);
void func_020ebbdc(s32 a, s32 b, s32 c, s32 d);
void func_020e3878(s32 arg0) {
    Obj *ptr   = (Obj *) ((s8 *) data_02159e70);
    s32 state = ptr->unk_b8;
    s8 *base  = (s8 *) ptr + 0xC4;

    if (state == 2) {
        M2C_FIELD(base + 0x200, u16 *, 0x70) = 1;
        M2C_FIELD(base + 0x200, u16 *, 0x72) = arg0;
    }
}
