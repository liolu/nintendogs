/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_ov003_0215c840 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x88];
    s8 unk_88;
    u8 pad_89[0xc7];
    s16 unk_150;
    u8 pad_152[0x2];
} Obj;
extern u8 data_0214a674[];
extern u8 data_02156a44[];
extern u32 data_02136034[];
extern void func_0202fe14(u8 *p);
extern void func_0202eec4(u8 *p);
extern void func_02036f68(u8 *p, s32 a);
extern void func_020bf9a4(s32 a, s32 b, void *c);
extern void func_0202cec4(u8 *p);
extern void func_0200ecb4(s32 a);

void func_ov002_021572ac(u8 *param_1) {
    u32 *pc;
    u32 cnt;
    u32 *piVar2;
    u32 iVar3;

    pc  = *(u32 **) data_0214a674;
    cnt = *pc * 0x10dcd + 1;
    *pc = cnt;
    {
        u32 bit                    = (cnt << 16) >> 31;
        bit                        = bit << 16;
        ((Obj *) param_1)->unk_150 = (s16) (0x1ed + (bit >> 16));
    }
    param_1[0xb0] = 2;
    func_0202fe14(param_1);
    func_0202eec4(param_1);
    func_02036f68(param_1, 0);
    piVar2 = *(u32 **) data_02156a44;
    iVar3  = (piVar2 != 0) ? *piVar2 : 0;
    func_020bf9a4(iVar3, 0x73, (void *) data_02136034[((Obj *) param_1)->unk_88]);
    piVar2 = *(u32 **) data_02156a44;
    iVar3  = (piVar2 != 0) ? *piVar2 : 0;
    func_020bf9a4(iVar3, 0x72, (void *) data_02136034[((Obj *) param_1)->unk_88]);
    piVar2 = *(u32 **) data_02156a44;
    iVar3  = (piVar2 != 0) ? *piVar2 : 0;
    func_020bf9a4(iVar3, 0x74, (void *) data_02136034[((Obj *) param_1)->unk_88]);
    func_0202cec4(param_1);
    func_0200ecb4(0x51);
}
