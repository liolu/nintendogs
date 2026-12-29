/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u8 unk_06[0x2];
    s32 unk_08;
} Obj;

M2C_UNK func_020a7fb4(s32, s32);                    /* extern */
void *func_020ad2f4(void **, void *);               /* extern */

void func_020fee40(void) {
    s32 temp_r0;
    s32 temp_r1;
    u16 temp_r2;
    void **temp_r5;
    Obj *var_r4;

    temp_r5 = *((void ***) data_021569dc);
    var_r4  = (Obj *) (*temp_r5);
    if (var_r4 == NULL) {
        return;
    }
    do {
        temp_r0 = var_r4->unk_08;
        if (temp_r0 != 0) {
            temp_r2 = var_r4->unk_04;
            if (!(temp_r2 & 1)) {
                temp_r1 = temp_r2 & 2;
                if (temp_r1 == 0) {
                    func_020a7fb4(temp_r0, temp_r1);
                    var_r4->unk_04 = (u16) (var_r4->unk_04 | 2);
                }
            }
        }
        var_r4 = (Obj *) func_020ad2f4(temp_r5, var_r4);
    } while (var_r4 != NULL);
}
