/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021883cc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
    u8 unk_fe[0x1e];
    u16 unk_11c;
    u16 unk_11e;
} Obj;

extern void func_02022bec(u8 *p);
extern s32 func_02026ed8(u8 *p);
extern void func_ov003_0218bf70(u8 *p, s32 a);
extern s32 func_0202c648(u8 *p, s32 a);
extern s32 func_02029bec(u8 *p, s32 a, s32 b, s32 c);
extern void func_0203e978(u8 *p, s32 a);

void func_ov003_021882ec(u8 *p) {
    s32 fire;
    s32 r;
    s32 busy;
    u32 x;

    fire = 0;
    if (((Obj *) p)->unk_fc > 60) {
        x              = *data_0214fc88 * 0x10dcd + 1;
        *data_0214fc88 = x;
        if ((u16) (((u32) (u16) x * 30) >> 16) == 0) {
            fire = 1;
        }
    }
    func_02022bec(p);
    r = func_02026ed8(p);
    func_ov003_0218bf70(p, r);
    ((Obj *) p)->unk_11c = 1;
    ((Obj *) p)->unk_11e = 0;
    if (r != 0) {
        p[185] = 1;
    } else {
        p[185] = 0;
    }
    if (func_0202c648(p, 3) != 0) {
        busy = 1;
        goto test;
    }
    busy = func_02029bec(p, 3, 31, 0) != 0;
test:
    if (busy) {
        return;
    }
    if (!fire) {
        return;
    }
    func_0203e978(p, 368);
}
