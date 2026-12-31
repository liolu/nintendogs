/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0215daa0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x88];
    s8 unk_88;
    u8 pad_89[0xc7];
    u16 unk_150;
    u16 unk_152;
    u8 pad_154[0x2];
} Obj;

extern void func_0202fe14(u8 *p);
extern void func_0202eec4(u8 *p);
extern void func_02036f68(u8 *p, u32 n);
extern void func_020bf9a4(s32 a, u32 b, u32 c);
extern void func_0200c1f4(u32 a, u32 b);
extern void func_0202cec4(u8 *p);

void func_ov002_021596d8(u8 *param_1) {
    s32 *piVar1;

    ((Obj *) param_1)->unk_150 = 0x27;
    ((Obj *) param_1)->unk_152 = 7;
    param_1[0xb0]              = 4;
    func_0202fe14(param_1);
    func_0202eec4(param_1);
    func_02036f68(param_1, 3);
    piVar1 = data_02156a44;
    func_020bf9a4(piVar1 != 0 ? *piVar1 : 0, 15, data_02136064[((Obj *) param_1)->unk_88]);
    piVar1 = data_02156a44;
    func_020bf9a4(piVar1 != 0 ? *piVar1 : 0, 16, data_02135ff8[((Obj *) param_1)->unk_88]);
    func_0200c1f4(30, 127);
    func_0202cec4(param_1);
}
