/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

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

void *func_ov004_0216ca64(M2C_UNK arg0) {
    void *temp_r0;

    if (((void *) data_ov004_0216e3e4) != NULL) {
        return ((void *) data_ov004_0216e3e4);
    }
    temp_r0             = func_020038a8(arg0, 0x48);
    data_ov004_0216e3e4 = (s32) temp_r0;
    func_020c9f18(temp_r0 + 0x1C);
    ((Obj *) ((void *) data_ov004_0216e3e4))->unk_00 = 0;
    ((Obj *) ((void *) data_ov004_0216e3e4))->unk_04 = 0;
    ((Obj *) ((void *) data_ov004_0216e3e4))->unk_08 = 0;
    ((Obj *) ((void *) data_ov004_0216e3e4))->unk_0c = 0;
    ((Obj *) ((void *) data_ov004_0216e3e4))->unk_40 = 1;
    ((Obj *) ((void *) data_ov004_0216e3e4))->unk_44 = -1;
    ((Obj *) ((void *) data_ov004_0216e3e4))->unk_46 = -1;
    return ((void *) data_ov004_0216e3e4);
}
