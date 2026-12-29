/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov002_02169880 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xac];
    u8 unk_93;
    u8 unk_94[0x4];
    u8 unk_98;
    u8 unk_99[0x9d];
    u16 unk_152;
} Obj;

extern void func_0202649c(int a);
extern void func_0202554c(int a);
extern void func_0202d6f8(int a, int b);

void func_ov002_02167960(Obj *param_1) {
    param_1->unk_152 = 0x70;
    param_1->unk_93  = 9;
    param_1->unk_98  = 9;
    func_0202649c((int) param_1);
    func_0202554c((int) param_1);
    func_0202d6f8((int) param_1, 5);
}
