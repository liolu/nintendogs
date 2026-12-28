/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x64];
    s32 unk_64;
    u8 unk_68[0x4];
    s32 unk_6c;
} Obj;

M2C_UNK func_020af778();                            /* extern */
s32 func_020b0e80();                                /* extern */
M2C_UNK func_020b0e94(s32);                         /* extern */

void func_020af92c(u16 *arg0) {
    s32 temp_r4;
    Obj *temp_r2;

    temp_r4 = func_020b0e80();
    temp_r2 = (Obj *) (*data_021550dc);
    if (arg0 != NULL) {
        *arg0 |= (u16) (1 << temp_r2->unk_6c);
    }
    temp_r2->unk_64 = 0;
    func_020af778();
    func_020b0e94(temp_r4);
}
