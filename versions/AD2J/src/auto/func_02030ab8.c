/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
    s32 unk_28;
    s32 unk_2c;
} Obj;

M2C_UNK func_01ff810c(void *, s32, void *);         /* extern */
M2C_UNK func_02030b28();                            /* extern */

void func_02030ab8(s32 arg0, Obj *arg1) {
    func_02030b28();
    func_01ff810c(arg1, arg0 + 0x3C, arg1);
    arg1->unk_24 = 0;
    arg1->unk_28 = 0;
    arg1->unk_2c = 0;
}
