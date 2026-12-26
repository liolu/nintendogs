/* compiler: 1.2/base */
/* func_020fd9e0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xac];
    u32 unk_ac;
    u8 unk_b0[0x47cc];
    u32 unk_487c;
    u32 unk_4880;
    u32 unk_4884;
} Unk1;

typedef struct {
    u8 unk_00[0xc0];
    u8 *unk_c0;
} Obj;

extern u8 *data_02159e70;

static inline void VCall(u8 *obj, u32 off) {
    (*(void (**)(u8 *))(((Obj *) obj)->unk_c0 + off))(obj + 196);
}

void func_020d74b4(void) {
    u8 *s;
    VCall(data_02159e70, 0x10);
    s = data_02159e70;
    switch (((Unk1 *) s)->unk_ac) {
        case 1:
            if (((Unk1 *) s)->unk_487c != 0) {
                ((Unk1 *) s)->unk_487c = 0;
                VCall(data_02159e70, 0x24);
            }
            VCall(data_02159e70, 0x28);
            return;
        case 2:
            if (((Unk1 *) s)->unk_4880 != 0) {
                ((Unk1 *) s)->unk_4880 = 0;
                VCall(data_02159e70, 0x14);
            }
            VCall(data_02159e70, 0x18);
            return;
        case 3:
            if (((Unk1 *) s)->unk_4884 != 0) {
                ((Unk1 *) s)->unk_4884 = 0;
                VCall(data_02159e70, 0x2c);
            }
            VCall(data_02159e70, 0x30);
            return;
        default:
            return;
    }
}
