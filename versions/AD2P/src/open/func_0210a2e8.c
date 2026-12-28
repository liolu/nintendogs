#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
} Obj;
s32 func_0210e9b4(s32, void *);
void func_02112f60(s32, s32);
void func_02112f94(s32, s32);
void func_02112da0(s32, s32);
void func_02112d44(s32, s32);
s32 func_020ab560(void);
void func_020fc0e0(s32, s32, s32, u16, u16, s32, s32, u16);
void func_02112af0(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_020fbf74(s32, void *, u16, s32, s32);
void func_020fc170(s32, void *, s32, s32);
s32 func_021121f0(s32 a, s32 b, s32 c);
s32 func_02112328(s32 a, s32 b, s32 c, s32 d);
void func_0210cfbc(void *p, s32 a, s32 b);
void func_0210d8ac(void *p, s32 a, s32 b);
void func_0210cecc(void *p);
void func_0210d0cc(void *p);
void func_02104514(void);
void func_02104524(void);
void func_02104534(void);
void func_02104554(void);
void func_02104564(void);
void func_02112848(s32 a, s32 b, s32 c, s32 d);
void func_0210a2e8(s32 arg0) {
    Obj *ptr  = (Obj *) ((s8 *) data_0215bca8);
    s32 state = ptr->unk_b8;
    s8 *base  = (s8 *) ptr + 0xC4;

    if (state == 2) {
        M2C_FIELD(base + 0x200, u16 *, 0x70) = 1;
        M2C_FIELD(base + 0x200, u16 *, 0x72) = arg0;
    }
}
