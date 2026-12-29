/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0215f498 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x24];
    u32 unk_24;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc7];
    u16 unk_152;
    u16 unk_154;
} Obj;

static inline u32 SwapByte(u32 v, u8 *p) {
    u32 old;
    *(u8 *) p = (u8) v;
    return old;
}

extern void func_02026bcc(u8 *p);
extern void func_020254f0(u8 *p);
extern void func_0202d5f0(u8 *p, u32 a);
extern void func_02084980(u32 a, u32 b, u32 c);
extern void func_0202354c(u8 *p);
extern void func_020f07bc(u32 a);

void func_ov002_0215b0d4(u8 *param_1) {
    u32 *lr;
    u32 iVar2;
    int *piVar1;

    ((Obj *) param_1)->unk_152 = 0x6a;
    lr                         = ((u32 *) data_0214b484);
    iVar2                      = *lr * 0x10dcd + 1;
    *lr                        = iVar2;
    ((Obj *) param_1)->unk_154 = 0x51 + (u16) ((u32) (iVar2 << 16) >> 31);
    SwapByte(4, (u8 *) (param_1 + 0xb0));
    func_02026bcc(param_1);
    func_020254f0(param_1);
    func_0202d5f0(param_1, ((Unk1 *) data_021386c4)->unk_24);
    piVar1 = data_02154c9c;
    iVar2  = piVar1 ? *piVar1 : 0;
    func_02084980(iVar2, 0x73, data_02136dc8[((Obj *) param_1)->unk_88]);
    piVar1 = data_02154c9c;
    iVar2  = piVar1 ? *piVar1 : 0;
    func_02084980(iVar2, 0x72, data_02136dc8[((Obj *) param_1)->unk_88]);
    piVar1 = data_02154c9c;
    iVar2  = piVar1 ? *piVar1 : 0;
    func_02084980(iVar2, 0x74, data_02136dc8[((Obj *) param_1)->unk_88]);
    func_0202354c(param_1);
    func_020f07bc(0x51);
}
