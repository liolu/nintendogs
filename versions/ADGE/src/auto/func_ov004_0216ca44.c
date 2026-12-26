/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    u8 unk_10[0x30];
    s32 unk_40;
    s16 unk_44;
    s16 unk_46;
} Obj;

void *func_020038a8(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_020c9f18(void *);                      /* extern */
extern void *data_ov004_0216e3c4;

void *func_ov004_0216ca44(M2C_UNK arg0) {
    void *temp_r0;

    if (data_ov004_0216e3c4 != NULL) {
        return data_ov004_0216e3c4;
    }
    temp_r0             = func_020038a8(arg0, 0x48);
    data_ov004_0216e3c4 = temp_r0;
    func_020c9f18(temp_r0 + 0x1C);
    ((Obj *) data_ov004_0216e3c4)->unk_00    = 0;
    ((Obj *) data_ov004_0216e3c4)->unk_04    = 0;
    ((Obj *) data_ov004_0216e3c4)->unk_08    = 0;
    ((Obj *) data_ov004_0216e3c4)->unk_0c  = 0;
    ((Obj *) data_ov004_0216e3c4)->unk_40 = 1;
    ((Obj *) data_ov004_0216e3c4)->unk_44 = -1;
    ((Obj *) data_ov004_0216e3c4)->unk_46 = -1;
    return data_ov004_0216e3c4;
}
