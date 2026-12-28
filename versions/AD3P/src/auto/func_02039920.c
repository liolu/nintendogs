/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02039920 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x97];
    u8 unk_97;
} Obj;

extern void func_02039a28(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e);

void func_02039920(u8 *param_1) {
    ((Obj *) param_1)->unk_97 = 2;
    func_02039a28(param_1, 2, 3, 8, 4, *(u16 *) (data_0213b584 + (s8) param_1[141] * 2));
}
