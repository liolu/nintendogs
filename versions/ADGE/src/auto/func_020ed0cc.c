/* compiler: 1.2/sp2p3  */
#include "m2c.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0xc838];
    s32 unk_c838;
    s32 unk_c83c;
} Obj;

M2C_UNK func_020d6240(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
extern void *data_02159e70;

void func_020ed0cc(void) {
    ((Obj *) data_02159e70)->unk_c838 = 3;
    ((Obj *) data_02159e70)->unk_c83c = 0;
    func_020d6240(0x10, &data_02145668, &data_02145678, &data_02145688, &data_0214568c);
}
