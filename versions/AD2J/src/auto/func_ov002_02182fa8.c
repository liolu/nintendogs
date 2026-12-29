/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov002_02184f38 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10a];
    u16 unk_fc;
    u8 unk_fe[0x1e];
    u16 unk_11c;
    u16 unk_11e;
} Obj;

extern void func_0202c4b0(u8 *p);
extern s32 func_020307a8(u8 *p);
extern void func_ov002_02186c30(u8 *p, s32 a);
extern s32 func_02035bb0(u8 *p, s32 a);
extern s32 func_020331e4(u8 *p, s32 a, s32 b, s32 c);
extern void func_02047c30(u8 *p, s32 a);

void func_ov002_02182fa8(u8 *p) {
    s32 fire;
    s32 r;
    s32 busy;
    u32 x;

    fire = 0;
    if (((Obj *) p)->unk_fc > 60) {
        x              = *data_0214a674 * 0x10dcd + 1;
        *data_0214a674 = x;
        if ((u16) (((u32) (u16) x * 30) >> 16) == 0) {
            fire = 1;
        }
    }
    func_0202c4b0(p);
    r = func_020307a8(p);
    func_ov002_02186c30(p, r);
    ((Obj *) p)->unk_11c = 1;
    ((Obj *) p)->unk_11e = 0;
    if (r != 0) {
        p[0xa2] = 1;
    } else {
        p[0xa2] = 0;
    }
    if (func_02035bb0(p, 3) != 0) {
        busy = 1;
        goto test;
    }
    busy = func_020331e4(p, 3, 31, 0) != 0;
test:
    if (busy) {
        return;
    }
    if (!fire) {
        return;
    }
    func_02047c30(p, 368);
}
