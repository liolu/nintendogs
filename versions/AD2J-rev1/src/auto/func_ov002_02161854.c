/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02165c1c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xac];
    u8 unk_93;
    u8 unk_94[0xa2];
    u16 unk_152;
    u8 unk_154[0x2];
    u16 unk_156;
} Obj;

extern void func_0202643c(u8 *p);
extern void func_020257ac(u8 *p);
extern void func_02033d7c(u8 *p);

void func_ov002_02161854(Obj *param_1) {
    param_1->unk_152 = 145;
    param_1->unk_156 = 11;
    param_1->unk_93  = 19;
    func_0202643c((u8 *) param_1);
    func_020257ac((u8 *) param_1);
    func_02033d7c((u8 *) param_1);
}
