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

void func_020304cc(u8 *p);
void func_0202f3a4(u8 *p);
void func_0203f78c(u8 *p, s16 b);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_02168c38(u8 *param_1) {
    ((Obj *) param_1)->unk_152 = 0x207;
    SwapByte(5, (u8 *) (param_1 + 0xac));
    SwapByte(1, (u8 *) (param_1 + 0xb1));
    func_020304cc(param_1);
    func_0202f3a4(param_1);
    func_0203f78c(param_1, (s16) (((Unk1 *) data_021554c8)->unk_7a + 3));
}
