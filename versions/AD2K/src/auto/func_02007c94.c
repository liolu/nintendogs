/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xf0];
    s16 unk_f0;
} Obj;

s32 func_01ffd77c(s16);                             /* extern */
s32 func_02007da4();                                /* extern */
s32 func_0201dee4(void *, M2C_UNK);                 /* extern */
M2C_UNK func_0202214c(s32, M2C_UNK);                /* extern */
M2C_UNK func_02022564(s32, void *);                 /* extern */
s32 func_020231f4(void *);                          /* extern */
M2C_UNK func_020245d4(void *);                      /* extern */
s32 func_0202db7c(void *, s16);                     /* extern */
M2C_UNK func_020399d8(void *, s32);                 /* extern */
M2C_UNK func_020bcce8();                            /* extern */

s32 func_01ffd77c(s16);
s32 func_02007da4();
s32 func_0201dee4(void *, M2C_UNK);
M2C_UNK func_0202214c(s32, M2C_UNK);
M2C_UNK func_02022564(s32, void *);
s32 func_020231f4(void *);
M2C_UNK func_020245d4(void *);
s32 func_0202db7c(void *, s16);
M2C_UNK func_020399d8(void *, s32);
M2C_UNK func_020bcce8();
void func_02007c94(Obj *arg0) {
    s16 var_r9;
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_02007da4();
    if ((arg0->unk_f0 != 0x6F) && (func_0201dee4(arg0, 0x47) == 0) && (func_0201dee4(arg0, 0x46) == 0) &&
        (func_0201dee4(arg0, 0x4D) == 0)) {
        func_020245d4(arg0);
    }
    var_r9 = 0;
    do {
        if (func_0202db7c(arg0, var_r9) != 0) {
            temp_r0 = func_01ffd77c(var_r9);
            if (temp_r0 != 0) {
                func_0202214c(temp_r0, 5);
                func_02022564(temp_r0, (u8 *) arg0 + 0x2A0);
            }
        }
        var_r9 += 1;
    } while ((s32) var_r9 < 3);
    if (temp_r4 >= (s32) (func_020231f4(arg0) * 0x10)) {
        return;
    }
    if (func_0201dee4(arg0, 0x47) != 0) {
        func_020245d4(arg0);
        func_020bcce8();
    }
    func_020399d8(arg0, 0x47C);
}
