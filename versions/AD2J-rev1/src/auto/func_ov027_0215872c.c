/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x102];
    u16 unk_106;
} Obj;

M2C_UNK func_ov027_02159324(void);
s32 func_020711e0(s32, M2C_UNK *);
extern void func_ov027_02158294(void);

s32 func_ov027_0215872c(void) {
    Obj *v;

    if (func_ov027_02159324() == 0) {
        return 0;
    }
    v = (Obj *) data_ov027_02159b34;
    if (v->unk_00 != 0) {
        return 0;
    }
    if (func_020711e0(v->unk_106, (M2C_UNK *) func_ov027_02158294) != 0) {
        ((Unk1 *) data_ov027_02159b34)->unk_00 = 1;
        return 1;
    }
    return 0;
}
