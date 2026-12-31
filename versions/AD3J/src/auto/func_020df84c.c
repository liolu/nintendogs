/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0206ce44 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0xac];
    u32 unk_ac;
    u8 pad_b0[0x3438];
    u32 unk_34e8;
    u32 unk_34ec;
    u32 unk_34f0;
    u32 unk_34f4;
    u8 pad_34f8[0x1390];
} Unk1;

typedef struct {
    u8 pad_0[0xc0];
    u8 *unk_c0;
} Obj;

static inline void VCall(u8 *obj, u32 off) {
    (*(void (**)(u8 *))(((Obj *) obj)->unk_c0 + off))(obj + 196);
}

void func_020df84c(void) {
    u8 *s;
    VCall(data_021554e8, 0x10);
    s = data_021554e8;
    switch (((Unk1 *) s)->unk_ac) {
        case 1:
            if (((Unk1 *) s)->unk_34e8 != 0) {
                ((Unk1 *) s)->unk_34e8 = 0;
                VCall(data_021554e8, 0x24);
            }
            VCall(data_021554e8, 0x28);
            return;
        case 2:
            if (((Unk1 *) s)->unk_34ec != 0) {
                ((Unk1 *) s)->unk_34ec = 0;
                VCall(data_021554e8, 0x14);
            }
            VCall(data_021554e8, 0x18);
            return;
        case 3:
            if (((Unk1 *) s)->unk_34f0 != 0) {
                ((Unk1 *) s)->unk_34f0 = 0;
                VCall(data_021554e8, 0x2c);
            }
            VCall(data_021554e8, 0x30);
            return;
        default:
            return;
    }
}
