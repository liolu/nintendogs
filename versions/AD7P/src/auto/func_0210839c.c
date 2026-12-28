/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1d70];
    s16 unk_1d6c;
} Obj;

M2C_UNK func_020fe088(M2C_UNK);                     /* extern */

void func_0210839c(s16 arg0) {
    func_020fe088(0x14);
    ((Obj *) data_0215bd78)->unk_1d6c = arg0;
}
