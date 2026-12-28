/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x32];
    s16 unk_32;
} Unk1;

typedef struct {
    u8 unk_00[0x89];
    s8 unk_89;
} Obj;

s32 func_02022f1c(void *, M2C_UNK);                 /* extern */
u32 func_02033890(void *, s32);                     /* extern */
M2C_UNK func_020399d8(void *, s32);                 /* extern */
extern void *data_02151e84;
extern s16 *data_0215ca34;

s32 func_ov006_02164244(Obj *arg0) {
    u32 temp_r0;

    if ((*data_0215ca34 != 0) && ((s32) arg0->unk_89 >= (s32) ((Unk1 *) data_02151e84)->unk_32)) {
        func_020399d8(arg0, 0x4D4);
        return 1;
    }
    temp_r0 = func_02033890(arg0, func_02022f1c(arg0, 0));
    switch (temp_r0) {
        case 0:
            func_020399d8(arg0, 0x4DD);
            return 1;
        case 1:
            func_020399d8(arg0, 0x4DE);
            return 1;
        case 2:
            func_020399d8(arg0, 0x4DF);
            return 1;
        case 3:
            func_020399d8(arg0, 0x4E0);
            return 1;
        case 4:
            func_020399d8(arg0, 0x4E1);
            return 1;
        case 5:
            func_020399d8(arg0, 0x4E2);
            return 1;
        default:
            return 0;
    }
}
