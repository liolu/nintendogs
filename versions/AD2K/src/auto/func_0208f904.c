/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
} Obj;

M2C_UNK func_02086804();           /* extern */
M2C_UNK func_020730c0();                            /* extern */
void *func_02073924();                           /* extern */

void func_0208f904(s32 arg0, M2C_UNK arg1) {
    Obj *temp_r0;

    func_020730c0();
    temp_r0 = (Obj *) func_02073924(arg0);
    func_02086804(arg1, arg0, ((u8 *) temp_r0 + temp_r0->unk_14) - arg0);
}
