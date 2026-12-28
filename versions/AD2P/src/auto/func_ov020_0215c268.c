/* compiler: 1.2/base */
/* func_ov020_0215c408_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x7c];
    s32 unk_7c;
    u16 unk_80;
    u16 unk_82;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;
extern u8 data_0214eefc[];
extern void func_0208e920(void);
void func_ov020_0215c268(Unk1 *o) {
    s32 step = 0x199;
    if ((u16) (((Obj *) data_0214eefc)->unk_02 & 0x40) != 0) {
        o->unk_80 = o->unk_80 + 0x100;
        if (o->unk_80 == 0x4000) {
            o->unk_80 = 0x3f00;
        }
    }
    if ((u16) (((Obj *) data_0214eefc)->unk_02 & 0x80) != 0) {
        o->unk_80 = o->unk_80 - 0x100;
        if (o->unk_80 == 0xc000) {
            o->unk_80 = 0xc100;
        }
    }
    if ((u16) (((Obj *) data_0214eefc)->unk_02 & 0x20) != 0) {
        o->unk_82 = o->unk_82 - 0x200;
    }
    if ((u16) (((Obj *) data_0214eefc)->unk_02 & 0x10) != 0) {
        o->unk_82 = o->unk_82 + 0x200;
    }
    {
        u32 kv = ((Obj *) data_0214eefc)->unk_02;
        if ((u16) (kv & 0x400) != 0) {
            o->unk_7c = o->unk_7c - step;
            if (o->unk_7c < 0x1000) {
                o->unk_7c = 0x1000;
            }
        } else {
            if ((u16) (kv & 0x800) != 0) {
                o->unk_7c = o->unk_7c + step;
            }
        }
    }
    func_0208e920();
}
