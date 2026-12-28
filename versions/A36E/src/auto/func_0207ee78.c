/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x64];
    s32 unk_64;
    u8 unk_68[0x4];
    s32 unk_6c;
} Obj;

M2C_UNK func_0207ecc4();                            /* extern */
s32 func_02080448();                                /* extern */
M2C_UNK func_0208045c(s32);                         /* extern */

void func_0207ee78(u16 *arg0) {
    s32 temp_r4;
    Obj *temp_r2;

    temp_r4 = func_02080448();
    temp_r2 = (Obj *) (*data_02151cec);
    if (arg0 != NULL) {
        *arg0 |= (u16) (1 << temp_r2->unk_6c);
    }
    temp_r2->unk_64 = 0;
    func_0207ecc4();
    func_0208045c(temp_r4);
}
