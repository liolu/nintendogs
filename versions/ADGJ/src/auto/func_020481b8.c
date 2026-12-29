/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0203ee90 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x9e4];
    u8 *unk_9e8;
} Obj;

void func_020481b8(u8 *param_1) {
    s32 t;
    s32 k;

    param_1[0x8b]                                = 1;
    *(u16 *) (((Obj *) param_1)->unk_9e8 + 0x18) = 5000;
    param_1[0x8b]                                = 1;
    *(u16 *) (((Obj *) param_1)->unk_9e8 + 0x1c) = 2000;
    t                                            = (s16) (*(s16 *) (((Obj *) param_1)->unk_9e8 + 0x1e) + 200);
    param_1[0x8b]                                = 1;
    if (t < 0) {
        t = 0;
    }
    if (t > 10000) {
        t = 10000;
    }
    *(s16 *) (((Obj *) param_1)->unk_9e8 + 0x1e) = (s16) t;
    k                                            = 10000;
    t                                            = (s16) (*(s16 *) (((Obj *) param_1)->unk_9e8 + 0x20) + 200);
    param_1[0x8b]                                = 1;
    if (t < 0) {
        t = 0;
    }
    if (t > 10000) {
        t = 10000;
    }
    *(s16 *) (((Obj *) param_1)->unk_9e8 + 0x20) = (s16) t;
    param_1[0x8b]                                = 1;
    *(s16 *) (((Obj *) param_1)->unk_9e8 + 0x1a) = (s16) k;
    param_1[0x8b]                                = 1;
    *(u16 *) (((Obj *) param_1)->unk_9e8 + 0x22) = 0;
    param_1[0x8b]                                = 1;
    *(u16 *) (((Obj *) param_1)->unk_9e8 + 0x24) = 0;
    t                                            = (s16) (*(s16 *) (((Obj *) param_1)->unk_9e8 + 0x26) - 500);
    param_1[0x8b]                                = 1;
    if (t < 0) {
        t = 0;
    }
    if (t > 10000) {
        t = 10000;
    }
    *(s16 *) (((Obj *) param_1)->unk_9e8 + 0x26) = (s16) t;
}
