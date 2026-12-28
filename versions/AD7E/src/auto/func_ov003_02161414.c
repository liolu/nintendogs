/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02163374 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xc9];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern void func_02026c94(int a);
extern void func_02025af4(int a);
extern void func_0202da70(int a, int b);
extern void func_0208192c(int a, int b, int c);
extern void func_02023600(int a);
extern void func_021189f0(int a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_02161414(int param_1) {
    u32 iVar2;

    ((Obj *) param_1)->unk_152 = 41;
    iVar2                      = *data_0214fb88 * 0x10dcd + 1;
    *data_0214fb88             = iVar2;
    ((Obj *) param_1)->unk_154 = 0x4d + (u16) (((u32) iVar2 << 16) >> 31);
    SwapByte(4, (u8 *) (param_1 + 151));
    func_02026c94(param_1);
    func_02025af4(param_1);
    func_0202da70(param_1, ((Unk1 *) data_0213bf10)->unk_0c);
    func_0208192c(data_0215ba70 != 0 ? *data_0215ba70 : 0, 0x3f, data_0213a620[((Obj *) param_1)->unk_88]);
    func_0208192c(data_0215ba70 != 0 ? *data_0215ba70 : 0, 0x40, data_0213a620[((Obj *) param_1)->unk_88]);
    func_0208192c(data_0215ba70 != 0 ? *data_0215ba70 : 0, 0x41, data_0213a620[((Obj *) param_1)->unk_88]);
    func_0208192c(data_0215ba70 != 0 ? *data_0215ba70 : 0, 0x42, data_0213a608[((Obj *) param_1)->unk_88]);
    func_0208192c(data_0215ba70 != 0 ? *data_0215ba70 : 0, 0x43, data_0213a608[((Obj *) param_1)->unk_88]);
    func_0208192c(data_0215ba70 != 0 ? *data_0215ba70 : 0, 0x44, data_0213a608[((Obj *) param_1)->unk_88]);
    func_0208192c(data_0215ba70 != 0 ? *data_0215ba70 : 0, 0x45, data_0213a5f0[((Obj *) param_1)->unk_88]);
    func_0208192c(data_0215ba70 != 0 ? *data_0215ba70 : 0, 0x46, data_0213a5f0[((Obj *) param_1)->unk_88]);
    func_0208192c(data_0215ba70 != 0 ? *data_0215ba70 : 0, 0x47, data_0213a5f0[((Obj *) param_1)->unk_88]);
    func_02023600(param_1);
    func_021189f0(0x51);
}
