/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02180a5c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x8b];
    s8 unk_8b;
} Obj;

extern void func_02039a98(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e);

void func_ov003_0217eafc(Obj *param_1) {
    switch (param_1->unk_8b) {
        case 5:
            *((u8 *) param_1 + 151) = 5;
            func_02039a98((u8 *) param_1, 2, 8, 10, 7, 100);
            return;
        case 4:
            *((u8 *) param_1 + 151) = 2;
            func_02039a98((u8 *) param_1, 2, 8, 12, 9, 100);
            return;
        case 3:
            *((u8 *) param_1 + 151) = 2;
            func_02039a98((u8 *) param_1, 2, 6, 7, 9, 100);
            return;
        case 2:
            *((u8 *) param_1 + 151) = 1;
            func_02039a98((u8 *) param_1, 2, 6, 7, 9, 100);
            return;
        case 1:
            *((u8 *) param_1 + 151) = 0;
            func_02039a98((u8 *) param_1, 2, 6, 7, 9, 100);
            return;
        case 0:
            *((u8 *) param_1 + 151) = 0;
            func_02039a98((u8 *) param_1, 2, 6, 7, 9, 100);
            break;
    }
}
