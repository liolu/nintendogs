/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02094cbc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
} Obj;

extern s32 func_020c7f78(u8 *p);
extern BOOL func_020c77e0(u8 *p, u32 *a, s32 *b);
extern u64 func_02080f5c(void);
extern u64 func_02081348(void);
extern void func_0208135c(u8 *p);
extern void func_020813d8(u8 *p);

void func_020ca33c(u8 *param_1, u32 *param_2, s32 *param_3) {
    u8 buf[80];
    u8 *puVar4;
    u64 uVar5;
    s32 iVar3;
    u32 bit;

    puVar4 = param_1 + 0x848;
    iVar3  = func_020c7f78(puVar4);
    if (iVar3 != 0) {
        if (func_020c77e0(puVar4, param_2, param_3)) {
            uVar5         = func_02080f5c();
            iVar3         = (s32) uVar5 * 0x10dcd;
            bit           = ((u32) (iVar3 + 1) << 16) >> 31;
            param_1[0x6e] = 1;
            param_1[0x6f] = (u8) (3 + (u16) bit);
        } else {
            param_1[0x6e] = (s8) param_1[0x6e] + 1;
            if ((s8) param_1[0x6e] >= (s8) param_1[0x6f]) {
                param_1[0x6e] = param_1[0x6f];
            }
        }
    } else {
        param_1[0x6e] = 1;
    }
    uVar5 = func_02081348();
    func_0208135c(buf);
    *(u32 *) puVar4          = (u32) (uVar5 & 0xffffffffULL);
    ((Obj *) puVar4)->unk_04 = (u32) ((uVar5 >> 32) & 0xffffffffULL);
    func_020813d8(puVar4 + 8);
    puVar4[14] = (u8) param_3[2];
    puVar4[15] = (u8) param_3[1];
    puVar4[16] = (u8) *param_3;
    puVar4[17] = (u8) param_2[2];
    puVar4[18] = (u8) param_2[1];
    puVar4[19] = (u8) *param_2;
}
