/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02173050 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7a];
    s16 unk_7a;
} Unk1;

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

void func_02021c7c(u8 *p);
void func_02020b54(u8 *p);
void func_020313bc(u8 *p, s16 b);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_021710f0(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x208;
    SwapByte(5, (u8 *) (param_1 + 147));
    SwapByte(1, (u8 *) (param_1 + 152));
    func_02021c7c(param_1);
    func_02020b54(param_1);
    func_020313bc(param_1, (s16) (((Unk1 *) data_0215ca54)->unk_7a + 3));
}
