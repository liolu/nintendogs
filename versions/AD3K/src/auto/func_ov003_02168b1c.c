/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216aa7c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0xbe];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
} Obj;

extern void func_02021564(u8 *p);
extern void func_020208d4(u8 *p);
extern void func_0202f268(u8 *p);

void func_ov003_02168b1c(Obj *param_1) {
    param_1->unk_152 = 145;
    param_1->unk_156 = 11;
    param_1->unk_93  = 19;
    func_02021564((u8 *) param_1);
    func_020208d4((u8 *) param_1);
    func_0202f268((u8 *) param_1);
}
