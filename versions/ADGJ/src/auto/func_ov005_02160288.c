/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov006_02165790 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2c];
    u32 unk_2c;
    u32 unk_30;
} Unk1;

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
    u8 unk_154[0x118];
    s32 unk_26c;
    u8 unk_270[0x4];
    s32 unk_274;
    u8 unk_278[0x28];
    s32 unk_2a0;
    u8 unk_2a4[0x4];
    s32 unk_2a8;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern u32 func_020416b4(void);
extern void func_0202f4d0(u8 *p);
extern u8 *func_0203f948(u8 *p);
extern u8 *func_02015d64(u32 a, s32 b);

void func_ov005_02160288(u8 *p) {
    Unk1 *obj;
    u8 *q;
    s32 v;
    s32 w;

    ((Obj *) p)->unk_152 = (u16) func_020416b4();
    p[0xbf]              = 1;
    func_0202f4d0(p);
    obj = (Unk1 *) func_0203f948(p);
    if ((u8 *) obj != 0) {
        q = func_02015d64(obj->unk_30, (s16) obj->unk_2c);
        if (q != 0) {
            *(T3 *) (p + 0x26c)  = *(T3 *) (q + 8);
            v                    = ((Obj *) p)->unk_26c;
            w                    = ((Obj *) p)->unk_2a0;
            ((Obj *) p)->unk_26c = v + (v - w) * 10;
            v                    = ((Obj *) p)->unk_274;
            w                    = ((Obj *) p)->unk_2a8;
            ((Obj *) p)->unk_274 = v + (v - w) * 10;
        }
    }
    p[0xc0] &= ~4;
}
