/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

extern s32 data_02156b90;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

M2C_UNK func_02002030(M2C_UNK *);                   /* extern */

void func_0208e08c(void) {
    if (data_02156b8c == 0) {
        return;
    }
    if (data_02156b90 != 0) {
        return;
    }
    func_02002030(&data_02156b94);
    data_02156b84 = (s16 *) (((Obj *) &data_02156b94)->unk_04);
    data_02156b90 = 1;
}
