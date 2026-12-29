/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0217ec9c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xa4];
    s8 unk_8b;
} Obj;

extern void func_020394d8(u8 *p, u32 a, u32 b, u32 c, u32 d, u32 e);

void func_ov002_0217a988(Obj *param_1) {
    switch (param_1->unk_8b) {
        case 5:
            *((u8 *) param_1 + 0xb0) = 5;
            func_020394d8((u8 *) param_1, 2, 8, 10, 7, 100);
            return;
        case 4:
            *((u8 *) param_1 + 0xb0) = 2;
            func_020394d8((u8 *) param_1, 2, 8, 12, 9, 100);
            return;
        case 3:
            *((u8 *) param_1 + 0xb0) = 2;
            func_020394d8((u8 *) param_1, 2, 6, 7, 9, 100);
            return;
        case 2:
            *((u8 *) param_1 + 0xb0) = 1;
            func_020394d8((u8 *) param_1, 2, 6, 7, 9, 100);
            return;
        case 1:
            *((u8 *) param_1 + 0xb0) = 0;
            func_020394d8((u8 *) param_1, 2, 6, 7, 9, 100);
            return;
        case 0:
            *((u8 *) param_1 + 0xb0) = 0;
            func_020394d8((u8 *) param_1, 2, 6, 7, 9, 100);
            break;
    }
}
