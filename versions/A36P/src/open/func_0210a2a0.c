#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
} Obj;
s32 func_0210e968(s32, void *);
void func_02113090(s32, s32);
void func_021130c4(s32, s32);
void func_02112ed0(s32, s32);
void func_02112e74(s32, s32);
s32 func_020ab3f0(void);
void func_020fc084(s32, s32, s32, u16, u16, s32, s32, u16);
void func_02112c20(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_020fbf18(s32, void *, u16, s32, s32);
void func_020fc114(s32, void *, s32, s32);
s32 func_02112320(s32 a, s32 b, s32 c);
s32 func_02112458(s32 a, s32 b, s32 c, s32 d);
void func_0210cf70(void *p, s32 a, s32 b);
void func_0210d860(void *p, s32 a, s32 b);
void func_0210ce80(void *p);
void func_0210d080(void *p);
void func_021044cc(void);
void func_021044dc(void);
void func_021044ec(void);
void func_0210450c(void);
void func_0210451c(void);
void func_02112978(s32 a, s32 b, s32 c, s32 d);
void func_0210a2a0(s32 arg0) {
    Obj *ptr  = (Obj *) ((s8 *) data_0215be48);
    s32 state = ptr->unk_b8;
    s8 *base  = (s8 *) ptr + 0xC4;

    if (state == 2) {
        M2C_FIELD(base + 0x200, u16 *, 0x70) = 1;
        M2C_FIELD(base + 0x200, u16 *, 0x72) = arg0;
    }
}
