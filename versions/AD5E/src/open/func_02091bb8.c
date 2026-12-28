#include "m2c.h"

extern u8 data_02129442[];
extern u8 data_0212bb00[];

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;
extern s8 data_0215424c[];
s32 func_0208ee68();
s32 func_02091bb8(void) {
    u16 v = ((Obj *) data_0215424c)->unk_18;

    if (v != 0x18) {
        return M2C_FIELD(data_02129442, u8 *, v * 6);
    }
    return M2C_FIELD(data_0212bb00, u8 *, func_0208ee68());
}
