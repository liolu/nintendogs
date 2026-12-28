#include "m2c.h"

typedef struct {
    u8 unk_00[0x148];
    s16 unk_148;
    u8 unk_14a[0x89e];
    u32 unk_9e8;
} Obj;
typedef enum {
    ENUM_020383b4_0 = 0,
    ENUM_020383b4_1,
    ENUM_020383b4_2,
    ENUM_020383b4_3,
} Enum_020383b4;

Enum_020383b4 func_0203852c(void *);                /* extern */
void func_02038054(Obj *arg0) {
    s32 temp_r1;
    s32 var_r1;

    switch (func_0203852c(arg0)) {
        case 0:
            arg0->unk_148 = 0x11;
            return;
        case 1:
            arg0->unk_148 = 0x12;
            return;
        case 2:
            arg0->unk_148 = 0x13;
            return;
        case 3:
            temp_r1 = M2C_FIELD((void *) arg0->unk_9e8, s32 *, 0xC);
            switch (temp_r1 < 0xCCD ? 0 : temp_r1 <= 0x119A ? 1 : 2) {
                case 0:
                    var_r1 = 0x16;
                    break;
                case 1:
                default:
                    var_r1 = 0x15;
                    break;
                case 2:
                    var_r1 = 0x14;
                    break;
            }
            arg0->unk_148 = var_r1;
            return;
    }
}
