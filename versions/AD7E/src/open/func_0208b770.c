#include "m2c.h"

#include "globals.h"

typedef struct {
    u32 unk_00;
    u32 unk_04;
    u8 unk_08[0x88];
    void *unk_90;
} Obj;
void *func_0207dc0c(s32 arg0, u32 arg1, s32 arg2); /* extern */
void func_0208ac5c(s32 arg0); /* extern */
s32 func_0208b770(void **arg0, u32 arg1) {
    Obj *temp_r4;
    u32 temp_r8;

    if (arg0 != NULL) {
        temp_r4         = (Obj *) func_0207dc0c(data_02156760, arg1 * 0x18 + 0x94, 4);
        temp_r4->unk_00 = arg1;
        for (temp_r8 = 0; temp_r8 < arg1; temp_r8++) {
            func_0208ac5c((s32) ((s8 *) (u8 *) temp_r4 + 0x94 + temp_r8 * 0x18));
        }
        temp_r4->unk_90 = data_02156758;
        temp_r4->unk_04 = 0;
        *arg0           = temp_r4;
        return 1;
    }
    return 0;
}
