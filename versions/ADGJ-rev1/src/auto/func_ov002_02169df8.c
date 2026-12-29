/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216e1f0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7a];
    s16 unk_7a;
} Unk1;

typedef struct {
    u8 unk_00[0x14f];
    u16 unk_152;
} Obj;

void func_02026b54(u8 *p);
void func_02025a2c(u8 *p);
void func_02035e14(u8 *p, s16 b);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_02169df8(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x207;
    SwapByte(5, (u8 *) (param_1 + 0xac));
    SwapByte(1, (u8 *) (param_1 + 0xb1));
    func_02026b54(param_1);
    func_02025a2c(param_1);
    func_02035e14(param_1, (s16) (((Unk1 *) data_02153720)->unk_7a + 3));
}
