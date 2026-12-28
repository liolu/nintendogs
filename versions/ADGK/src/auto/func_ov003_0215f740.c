/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_ov003_021616a0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    s16 unk_152;
} Obj;
extern u8 data_02151e84[];
extern u8 data_0215ec84[];
extern u32 data_0213c158[];
extern void func_020215c4(u8 *p);
extern void func_02020674(u8 *p);
extern void func_02028ad0(u8 *p, s32 a);
extern void func_0207c9f4(s32 a, s32 b, void *c);
extern void func_0201e660(u8 *p);
extern void func_020a2c48(s32 a);

void func_ov003_0215f740(u8 *param_1) {
    u32 *pc;
    u32 cnt;
    u32 *piVar2;
    u32 iVar3;

    pc  = *(u32 **) data_02151e84;
    cnt = *pc * 0x10dcd + 1;
    *pc = cnt;
    {
        u32 bit                    = (cnt << 16) >> 31;
        bit                        = bit << 16;
        ((Obj *) param_1)->unk_152 = (s16) (0x1ee + (bit >> 16));
    }
    param_1[0x97] = 2;
    func_020215c4(param_1);
    func_02020674(param_1);
    func_02028ad0(param_1, 0);
    piVar2 = *(u32 **) data_0215ec84;
    iVar3  = (piVar2 != 0) ? *piVar2 : 0;
    func_0207c9f4(iVar3, 0x73, (void *) data_0213c158[((Obj *) param_1)->unk_88]);
    piVar2 = *(u32 **) data_0215ec84;
    iVar3  = (piVar2 != 0) ? *piVar2 : 0;
    func_0207c9f4(iVar3, 0x72, (void *) data_0213c158[((Obj *) param_1)->unk_88]);
    piVar2 = *(u32 **) data_0215ec84;
    iVar3  = (piVar2 != 0) ? *piVar2 : 0;
    func_0207c9f4(iVar3, 0x74, (void *) data_0213c158[((Obj *) param_1)->unk_88]);
    func_0201e660(param_1);
    func_020a2c48(0x51);
}
