/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020424e4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x15];
    s8 unk_15;
} Obj;

void func_020424e4(u32 param_1) {
    s16 i;
    if (*(s8 *) (((u8 *) data_0214f384) + param_1 + 22) == -1) {
        return;
    }
    i = 0;
    do {
        s32 c = *(s8 *) (((u8 *) data_0214f384) + i + 22);
        s32 x = *(s8 *) ((u32) param_1 + (u32) ((u8 *) data_0214f384) + 22);
        if (c > x) {
            *(s8 *) (((u8 *) data_0214f384) + i + 22) = c - 1;
        }
        i = (s16) (i + 1);
    } while (i < 3);
    ((Obj *) ((u8 *) data_0214f384))->unk_15        = ((Obj *) ((u8 *) data_0214f384))->unk_15 - 1;
    *(s8 *) (((u8 *) data_0214f384) + param_1 + 22) = -1;
}
