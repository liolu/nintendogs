/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02163e08 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xe];
    u8 unk_97;
    u8 unk_98[0xba];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern void func_02026c14(u8 *p);
extern void func_02025a74(u8 *p);
extern void func_0202d6e0(u8 *p, u32 n);
extern void func_02081208(s32 a, u32 b, u32 c);
extern void func_0208d438(u32 a, u32 b);
extern void func_02023580(u8 *p);

void func_ov003_02161ea8(Obj *param_1) {
    s32 *piVar1;

    param_1->unk_152 = 40;
    param_1->unk_154 = 7;
    param_1->unk_97  = 4;
    func_02026c14((u8 *) param_1);
    func_02025a74((u8 *) param_1);
    func_0202d6e0((u8 *) param_1, ((Unk1 *) data_02139df0)->unk_08);
    piVar1 = data_02159ef4;
    func_02081208(piVar1 != 0 ? *piVar1 : 0, 15, data_02138530[param_1->unk_88]);
    piVar1 = data_02159ef4;
    func_02081208(piVar1 != 0 ? *piVar1 : 0, 16, data_021384c4[param_1->unk_88]);
    func_0208d438(30, 127);
    func_02023580((u8 *) param_1);
}
