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

M2C_UNK func_020182c0(void *);                      /* extern */
s32 func_020220b0();                                /* extern */
void *func_020304ec(void *);                        /* extern */
s32 func_020307ac(void *, M2C_UNK);                 /* extern */
M2C_UNK func_02030d68(void *, M2C_UNK);             /* extern */
M2C_UNK func_0203999c(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020399d8(void *, M2C_UNK);             /* extern */
s32 func_ov003_0219b19c(void *);                    /* extern */

void func_020116c0(Unk1 *arg0) {
    s16 temp_r0_2;
    s32 var_r0;
    s8 temp_r0_3;
    s8 temp_r0_4;
    Obj *temp_r0;

    if (func_020220b0() != 0) {
        M2C_FIELD(&data_0213d69c, M2C_UNK(**)(void *), 4)(arg0);
    }
    func_020182c0(arg0);
    func_02030d68(arg0, 1);
    temp_r0 = (Obj *) func_020304ec(arg0);
    if (temp_r0 != NULL) {
        func_0203999c(arg0, 2, 1);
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
        var_r0 = func_ov003_0219b19c(arg0);
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return;
    }
    if (func_020307ac(arg0, 5) == 0) {
        return;
    }
    func_020399d8(arg0, 2);
}
