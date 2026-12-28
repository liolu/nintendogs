/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8b];
    s8 unk_8b;
    u8 unk_8c[0x8bc];
    s32 unk_948;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Obj;

M2C_UNK func_0201d260(void *);                      /* extern */
s32 func_02027050();                                /* extern */
void *func_0203548c(void *);                        /* extern */
s32 func_0203574c(void *, M2C_UNK);                 /* extern */
M2C_UNK func_02035d08(void *, M2C_UNK);             /* extern */
M2C_UNK func_0203e93c(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_0203e978(void *, M2C_UNK);             /* extern */
s32 func_ov003_021981b8(void *);                    /* extern */

void func_02016860(Unk1 *arg0) {
    s16 temp_r0_2;
    s32 var_r0;
    s8 temp_r0_3;
    s8 temp_r0_4;
    Obj *temp_r0;

    if (func_02027050() != 0) {
        M2C_FIELD(&data_0213bc64, M2C_UNK(**)(void *), 4)(arg0);
    }
    func_0201d260(arg0);
    func_02035d08(arg0, 1);
    temp_r0 = (Obj *) func_0203548c(arg0);
    if (temp_r0 != NULL) {
        func_0203e93c(arg0, 2, 1);
        temp_r0_2 = temp_r0->unk_90;
        switch (temp_r0_2) {                        /* irregular */
            case 4:
                temp_r0_3 = arg0->unk_8b;
                if (temp_r0_3 != 5) {
                    if (temp_r0_3 != 4) {
                        arg0->unk_948 = 1;
                    }
                }
                break;
            case 7:
                temp_r0_4 = arg0->unk_8b;
                if ((temp_r0_4 != 5) && (temp_r0_4 != 4)) {
                    arg0->unk_948 = 8;
                }
                break;
        }
        var_r0 = func_ov003_021981b8(arg0);
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return;
    }
    if (func_0203574c(arg0, 4) == 0) {
        return;
    }
    func_0203e978(arg0, 2);
}
