/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020e5df4_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
    u8 unk_22[0x66];
    s16 unk_88;
    u8 unk_8a[0x6];
    s16 unk_90;
    u8 unk_92[0x14];
    u16 unk_a6;
    u32 unk_a8;
    u32 unk_ac;
    u8 unk_b0[0xdc];
    u8 *unk_18c;
    u8 unk_190[0x84];
    u8 *unk_214;
} Obj;
typedef struct {
    u32 x, y, z;
} Vec;
extern void func_020be930(u8 *p);
extern void func_020be920(u8 *p);

void func_020e6e9c(Obj *p) {
    Unk1 *o;
    u32 v;
    Vec *s;
    switch (p->unk_90) {
        case 0:
            p->unk_20 |= 1;
            o = (Unk1 *) (p->unk_18c);
            if ((u8 *) o != 0) {
                o->unk_20 |= 1;
            }
            return;
        case 2:
            *(u32 *) (p->unk_214 + 0x14) = 0;
            if (p->unk_88 == 0) {
                func_020be930((u8 *) p);
                return;
            }
            func_020be920((u8 *) p);
            *(u16 *) (p->unk_18c + 0x20) |= 1;
            o    = (Unk1 *) (p->unk_18c);
            v    = p->unk_ac;
            s    = (Vec *) ((u8 *) o + 0x24);
            s->x = v;
            s->y = v;
            s->z = v;
            return;
        case 1:
            *(u32 *) (p->unk_214 + 0x14) = 4800;
            p->unk_a6                    = 2;
            p->unk_a8                    = 8192000;
            *(u16 *) (p->unk_18c + 0x20) &= ~1;
            *(p->unk_18c + 1) &= ~1;
            return;
        case 3:
            break;
    }
}
