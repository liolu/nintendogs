/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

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

s32 func_ov006_02159488(void);
s32 func_020711e0(s32, M2C_UNK *);
extern void func_ov006_02159c24(void);

s32 func_ov006_0215a2e8(void) {
    Obj *v;

    if (func_ov006_02159488() == 0) {
        return 0;
    }
    v = (Obj *) data_ov006_0215bb64;
    if (v->unk_04 != 0) {
        return 0;
    }
    if (func_020711e0(v->unk_10a, (M2C_UNK *) func_ov006_02159c24) != 0) {
        ((Unk1 *) data_ov006_0215bb64)->unk_04 = 1;
        return 1;
    }
    return 0;
}
