/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02005a18 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u16 unk_00;
    u8 unk_02[0x8];
    u16 unk_0a;
    u8 unk_0c[0x4];
    u32 unk_10;
    u32 unk_14;
} Obj;
extern void func_02005ae8(void);
extern void func_02005e64(void);
extern void func_02005e40(void);

void func_02005a08(u8 *param_1) {
    s32 i;
    int v;
    u8 *t;
    ((Obj *) param_1)->unk_00 = 1;
    *(u16 *) (4 + param_1)    = 3;
    *(u16 *) (6 + param_1)    = 1;
    *(u16 *) (8 + param_1)    = 0;
    ((Obj *) param_1)->unk_0a = 0;
    ((Obj *) param_1)->unk_10 = (u32) func_02005ae8;
    if (*(u16 *) (12 + param_1) == 0) {
        ((Obj *) param_1)->unk_14 = (u32) func_02005e64;
    } else {
        ((Obj *) param_1)->unk_14 = (u32) func_02005e40;
    }
    i = 0;
    v = i;
    do {
        t  = param_1 + i + 26;
        *t = v;
        i  = i + 1;
    } while (i < 192);
}
