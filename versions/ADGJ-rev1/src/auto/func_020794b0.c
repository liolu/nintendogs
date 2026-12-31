/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02079358 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xc];
    s32 unk_0c;
    s32 unk_10;
} Obj;

extern s32 func_02078fc4(s32 *a, s32 b, s32 c, u32 d);
extern void func_020692f0(s32 *a, s32 *b);

void func_020794b0(s32 *param_1, s32 param_2, u32 *param_3, Obj *param_4) {
    s32 local[18];
    s32 iVar5, iVar4, iVar6;
    s32 uVar1, uVar2, idx;
    u32 uVar3, uVar7;
    s32 iVar2;

    uVar1 = param_2 >> 12;
    iVar5 = (s32) (u8 *) param_4 + param_4->unk_0c;
    iVar4 = (s32) (u8 *) param_4 + param_4->unk_10;
    uVar7 = param_3[0];
    iVar6 = (s32) (u8 *) param_4 + param_3[1];

    if ((uVar7 & 0xc0000000) == 0) {
        goto P;
    }
    uVar3 = uVar7 & 0x1fff0000;
    uVar2 = (s32) uVar3 >> 16;
    if (uVar7 & 0x40000000) {
        if (uVar1 & 1) {
            if ((u32) uVar1 > (u32) uVar2) {
                uVar1 = ((u32) uVar2 >> 1) + 1;
                goto P;
            }
            idx = uVar1 >> 1;
            goto T;
        } else {
            uVar1 >>= 1;
            goto P;
        }
    } else {
        if (uVar1 & 3) {
            if ((u32) uVar1 > (u32) uVar2) {
                uVar1 = (uVar1 & 3) + ((u32) uVar2 >> 2);
                goto P;
            }
            if (uVar1 & 1) {
                s32 a, b;
                s32 flag = 0;
                if (uVar1 & 2) {
                    b = uVar1 >> 2;
                    a = b + 1;
                } else {
                    a = uVar1 >> 2;
                    b = a + 1;
                }
                flag |= func_02078fc4(param_1, iVar5, iVar4, (*(u16 *) ((u32) iVar6 + (u32) a * 2)));
                flag |= func_02078fc4(local, iVar5, iVar4, (*(u16 *) ((u32) iVar6 + (u32) b * 2)));
                param_1[0] = param_1[0] * 3 + local[0];
                param_1[1] = param_1[1] * 3 + local[1];
                param_1[2] = param_1[2] * 3 + local[2];
                param_1[3] = param_1[3] * 3 + local[3];
                param_1[4] = param_1[4] * 3 + local[4];
                param_1[5] = param_1[5] * 3 + local[5];
                func_020692f0(param_1, param_1);
                func_020692f0(param_1 + 3, param_1 + 3);
                if (flag == 0) {
                    param_1[6] = param_1[6] * 3 + local[6];
                    param_1[7] = param_1[7] * 3 + local[7];
                    param_1[8] = param_1[8] * 3 + local[8];
                    func_020692f0(param_1 + 6, param_1 + 6);
                } else {
                    do {
                        s32 x6_      = ((param_1)[1] * (param_1)[5] - (param_1)[2] * (param_1)[4]) >> 12;
                        s32 x7_      = ((param_1)[2] * (param_1)[3] - (param_1)[0] * (param_1)[5]) >> 12;
                        s32 x8_      = ((param_1)[0] * (param_1)[4] - (param_1)[1] * (param_1)[3]) >> 12;
                        (param_1)[6] = x6_;
                        (param_1)[7] = x7_;
                        (param_1)[8] = x8_;
                    } while (0);
                }
                return;
            } else {
                idx = uVar1 >> 2;
                goto T;
            }
        } else {
            uVar1 >>= 2;
            goto P;
        }
    }

T: {
    s32 flag = 0;
    flag |= func_02078fc4(param_1, iVar5, iVar4, (*(u16 *) ((u32) iVar6 + (u32) idx * 2)));
    iVar2 = func_02078fc4(local + 9, iVar5, iVar4, (*(u16 *) ((u32) iVar6 + (idx) * 2 + 2)));
    flag |= iVar2;
    param_1[0]           = param_1[0] + local[9];
    *(s32 *) &param_1[1] = *(s32 *) &param_1[1] + local[10];
    *(s32 *) &param_1[2] = *(s32 *) &param_1[2] + local[11];
    param_1[3]           = param_1[3] + local[12];
    *(s32 *) &param_1[4] = *(s32 *) &param_1[4] + local[13];
    *(s32 *) &param_1[5] = *(s32 *) &param_1[5] + local[14];
    func_020692f0(param_1, param_1);
    func_020692f0(param_1 + 3, param_1 + 3);
    if (flag == 0) {
        *(s32 *) &param_1[6] = *(s32 *) &param_1[6] + local[15];
        *(s32 *) &param_1[7] = *(s32 *) &param_1[7] + local[16];
        *(s32 *) &param_1[8] = *(s32 *) &param_1[8] + local[17];
        func_020692f0(param_1 + 6, param_1 + 6);
    } else {
        do {
            s32 x6_      = ((param_1)[1] * (param_1)[5] - (param_1)[2] * (param_1)[4]) >> 12;
            s32 x7_      = ((param_1)[2] * (param_1)[3] - (param_1)[0] * (param_1)[5]) >> 12;
            s32 x8_      = ((param_1)[0] * (param_1)[4] - (param_1)[1] * (param_1)[3]) >> 12;
            (param_1)[6] = x6_;
            (param_1)[7] = x7_;
            (param_1)[8] = x8_;
        } while (0);
    }
}
    return;

P:
    iVar2 = func_02078fc4(param_1, iVar5, iVar4, (*(u16 *) ((u32) iVar6 + (u32) uVar1 * 2)));
    if (iVar2 == 0) {
        return;
    }
    do {
        s32 x6_      = ((param_1)[1] * (param_1)[5] - (param_1)[2] * (param_1)[4]) >> 12;
        s32 x7_      = ((param_1)[2] * (param_1)[3] - (param_1)[0] * (param_1)[5]) >> 12;
        s32 x8_      = ((param_1)[0] * (param_1)[4] - (param_1)[1] * (param_1)[3]) >> 12;
        (param_1)[6] = x6_;
        (param_1)[7] = x7_;
        (param_1)[8] = x8_;
    } while (0);
}
