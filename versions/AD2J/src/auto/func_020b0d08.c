/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;

M2C_UNK func_020af058(M2C_UNK);                     /* extern */
M2C_UNK func_020af1e8(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_020b0bb4(M2C_UNK);                     /* extern */
extern M2C_UNK func_020b0c80;

void func_020b0d08(void) {
    if (data_021553c4 != 0) {
        return;
    }
    data_021553c4 = 1;
    func_020b0bb4(0);
    ((Obj *) &data_021553cc)->unk_00 = 0;
    ((Obj *) &data_021553cc)->unk_04 = 0;
    *(s16 *) 0x04000102              = 0;
    *(s16 *) 0x04000100              = 0;
    *(s16 *) 0x04000102              = 0xC1;
    func_020af1e8(8, &func_020b0c80);
    func_020af058(8);
    data_021553c8 = 0;
}
