/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x102];
    u16 unk_10a;
} Obj;

s32 func_ov007_0215badc(void);
s32 func_0206fde8(s32, M2C_UNK *);
extern void *data_ov007_0215e7fc;
extern void func_ov007_0215c54c(void);

s32 func_ov007_0215cc10(void) {
    Obj *v;

    if (func_ov007_0215badc() == 0) {
        return 0;
    }
    v = (Obj *) data_ov007_0215e7fc;
    if (v->unk_04 != 0) {
        return 0;
    }
    if (func_0206fde8(v->unk_10a, (M2C_UNK *) func_ov007_0215c54c) != 0) {
        ((Unk1 *) data_ov007_0215e7fc)->unk_04 = 1;
        return 1;
    }
    return 0;
}
