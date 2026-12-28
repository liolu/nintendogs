/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02164fa0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

typedef struct {
    u32 a;
    u32 b;
    u32 c;
} Tri3;

extern void func_02026c94(u8 *p);
extern void func_02025af4(u8 *p);
extern void func_0202da70(u8 *p, s32 a);
extern u32 func_020281a0(u8 *p);
extern void func_02009478(u8 *p, s32 a, s32 b, s32 *c, s32 d);
extern void func_02023600(u8 *p);
extern void func_021189f0(s32 a);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_02163040(u8 *param_1) {
    s32 local[3];
    u32 uVar1;

    ((Obj *) param_1)->unk_152 = 0x1e9;
    SwapByte(4, (u8 *) (param_1 + 0x97));
    func_02026c94(param_1);
    func_02025af4(param_1);
    func_0202da70(param_1, ((s32 *) data_0213bf10)[1]);
    *(Tri3 *) local             = *(Tri3 *) (param_1 + 0x2dc);
    uVar1                       = func_020281a0(param_1);
    local[1]                    = local[1] + ((s32) ((((s64) 0x1ccd * (s64) ((s32) uVar1)) + 0x800) >> 12));
    *(Tri3 *) (param_1 + 0x490) = *(Tri3 *) local;
    func_02009478(param_1, 0x4f, 0, local, 1);
    func_02009478(param_1, 0x49, 0, local, 1);
    func_02009478(param_1, 0x4a, 0, local, 1);
    func_02009478(param_1, 0x4b, 0, local, 1);
    func_02009478(param_1, 0x4c, 0, local, 1);
    func_02009478(param_1, 0x4d, 0, local, 1);
    func_02009478(param_1, 0x4e, 0, local, 1);
    func_02023600(param_1);
    func_021189f0(0x45);
}
