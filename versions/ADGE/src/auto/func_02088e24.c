/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4e30];
    s16 unk_4e30;
} Obj;

M2C_UNK func_0208ff8c(M2C_UNK);                     /* extern */
M2C_UNK func_02098bac(void *, M2C_UNK, M2C_UNK);    /* extern */
extern void *data_02154224;

s32 func_02088e24(void) {
    if (((Obj *) data_02154224)->unk_4e30 == 0) {
        return 0;
    }
    func_02098bac(data_02154224, 0x39, 1);
    func_0208ff8c(0x7E);
    return 1;
}
