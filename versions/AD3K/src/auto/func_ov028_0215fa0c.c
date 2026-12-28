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

M2C_UNK func_ov028_02160604(void);
s32 func_0206b204(s32, M2C_UNK *);
extern void func_ov028_0215f574(void);

s32 func_ov028_0215fa0c(void) {
    Obj *v;

    if (func_ov028_02160604() == 0) {
        return 0;
    }
    v = (Obj *) data_ov028_02160e14;
    if (v->unk_00 != 0) {
        return 0;
    }
    if (func_0206b204(v->unk_106, (M2C_UNK *) func_ov028_0215f574) != 0) {
        ((Unk1 *) data_ov028_02160e14)->unk_00 = 1;
        return 1;
    }
    return 0;
}
