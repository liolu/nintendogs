/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02094cbc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[8];
    u8 d[6];
} Unk9;

static inline s32 Any(Unk9 *p) {
    s32 found = 0;
    s16 i;

    for (i = 0; i < 6; i++) {
        if (p->d[i] != 0) {
            found = 1;
            break;
        }
    }
    return found;
}

typedef struct {
    u8 pad_0[0x4];
    u32 unk_04;
} Obj;

extern BOOL func_021016e8(u8 *p, u32 *a, s32 *b);
extern u64 func_020b0bd0(void);
extern u64 func_020b0fbc(void);
extern void func_020b0fd0(u8 *p);
extern void func_020b104c(u8 *p);

void func_021041b8(u8 *param_1, u32 *param_2, s32 *param_3) {
    u8 buf[80];
    u8 *puVar4;
    u64 uVar5;
    s32 iVar3;
    u32 bit;
    s8 max;

    puVar4 = param_1 + 0x848;
    iVar3  = Any((Unk9 *) puVar4);
    if (iVar3 != 0) {
        if (func_021016e8(puVar4, param_2, param_3)) {
            uVar5         = func_020b0bd0();
            iVar3         = (s32) uVar5 * 0x10dcd;
            bit           = ((u32) (iVar3 + 1) << 16) >> 31;
            param_1[0x6e] = 1;
            param_1[0x6f] = (u8) (3 + (u16) bit);
        } else {
            param_1[0x6e] = (s8) param_1[0x6e] + 1;
            max           = ((s8 *) param_1)[0x6f];
            if (((s8 *) param_1)[0x6e] >= max) {
                ((s8 *) param_1)[0x6e] = max;
            }
        }
    } else {
        param_1[0x6e] = 1;
    }
    uVar5 = func_020b0fbc();
    func_020b0fd0(buf);
    *(u32 *) puVar4          = (u32) (uVar5 & 0xffffffffULL);
    ((Obj *) puVar4)->unk_04 = (u32) ((uVar5 >> 32) & 0xffffffffULL);
    func_020b104c(puVar4 + 8);
    puVar4[14] = (u8) param_3[2];
    puVar4[15] = (u8) param_3[1];
    puVar4[16] = (u8) *param_3;
    puVar4[17] = (u8) param_2[2];
    puVar4[18] = (u8) param_2[1];
    puVar4[19] = (u8) *param_2;
}
