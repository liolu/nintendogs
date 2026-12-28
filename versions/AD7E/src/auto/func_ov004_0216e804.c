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

void *func_02003928(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_020b5a94(void *);                      /* extern */

void *func_ov004_0216e804(M2C_UNK arg0) {
    void *temp_r0;

    if (((void *) data_ov004_02170184) != NULL) {
        return ((void *) data_ov004_02170184);
    }
    temp_r0             = func_02003928(arg0, 0x48);
    data_ov004_02170184 = (s32) temp_r0;
    func_020b5a94(temp_r0 + 0x1C);
    ((Obj *) ((void *) data_ov004_02170184))->unk_00 = 0;
    ((Obj *) ((void *) data_ov004_02170184))->unk_04 = 0;
    ((Obj *) ((void *) data_ov004_02170184))->unk_08 = 0;
    ((Obj *) ((void *) data_ov004_02170184))->unk_0c = 0;
    ((Obj *) ((void *) data_ov004_02170184))->unk_40 = 1;
    ((Obj *) ((void *) data_ov004_02170184))->unk_44 = -1;
    ((Obj *) ((void *) data_ov004_02170184))->unk_46 = -1;
    return ((void *) data_ov004_02170184);
}
