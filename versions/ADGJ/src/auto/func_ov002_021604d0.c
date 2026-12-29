/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02164898 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
} Obj;

extern void func_0202f690(u8 *p);
extern void func_0202f180(u8 *p);
extern void func_0203d6f4(u8 *p);

void func_ov002_021604d0(Obj *param_1) {
    param_1->unk_152         = 145;
    param_1->unk_156         = 4;
    *((u8 *) param_1 + 0xac) = 20;
    *((u8 *) param_1 + 0xb0) = 5;
    func_0202f690((u8 *) param_1);
    func_0202f180((u8 *) param_1);
    func_0203d6f4((u8 *) param_1);
}
