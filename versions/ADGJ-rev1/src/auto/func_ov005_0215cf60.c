/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    u8 pad_0[0x32];
    s16 unk_32;
} Unk1;

typedef struct {
    u8 pad_0[0x89];
    s8 unk_89;
} Obj;

s32 func_02027e14(void *, M2C_UNK);                 /* extern */
u32 func_02038270(void *, s32);                     /* extern */
M2C_UNK func_0203e2b8(void *, s32);                 /* extern */
extern void *data_0214b484;
extern s16 *data_02153700;

s32 func_ov005_0215cf60(Obj *arg0) {
    u32 temp_r0;

    if ((*data_02153700 != 0) && ((s32) arg0->unk_89 >= (s32) ((Unk1 *) data_0214b484)->unk_32)) {
        func_0203e2b8(arg0, 0x4d3);
        return 1;
    }
    temp_r0 = func_02038270(arg0, func_02027e14(arg0, 0));
    switch (temp_r0) {
        case 0:
            func_0203e2b8(arg0, 0x4dc);
            return 1;
        case 1:
            func_0203e2b8(arg0, 0x4dd);
            return 1;
        case 2:
            func_0203e2b8(arg0, 0x4de);
            return 1;
        case 3:
            func_0203e2b8(arg0, 0x4df);
            return 1;
        case 4:
            func_0203e2b8(arg0, 0x4e0);
            return 1;
        case 5:
            func_0203e2b8(arg0, 0x4e1);
            return 1;
        default:
            return 0;
    }
}
