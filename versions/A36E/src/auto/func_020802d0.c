/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;

M2C_UNK func_0207e538(M2C_UNK);                     /* extern */
M2C_UNK func_0207e6c8(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_0208017c(M2C_UNK);                     /* extern */
extern M2C_UNK func_02080248;

void func_020802d0(void) {
    if (data_02151fd4 != 0) {
        return;
    }
    data_02151fd4 = 1;
    func_0208017c(0);
    ((Obj *) &data_02151fdc)->unk_00 = 0;
    ((Obj *) &data_02151fdc)->unk_04 = 0;
    *(s16 *) 0x04000102              = 0;
    *(s16 *) 0x04000100              = 0;
    *(s16 *) 0x04000102              = 0xC1;
    func_0207e6c8(8, &func_02080248);
    func_0207e538(8);
    data_02151fd8 = 0;
}
