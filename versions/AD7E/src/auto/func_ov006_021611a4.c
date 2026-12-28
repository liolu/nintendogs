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

s32 func_02027ebc(void *, M2C_UNK);                 /* extern */
u32 func_02038830(void *, s32);                     /* extern */
M2C_UNK func_0203e978(void *, s32);                 /* extern */
extern void *data_0214fb88;
extern s16 *data_0215b874;

s32 func_ov006_021611a4(Obj *arg0) {
    u32 temp_r0;

    if ((*data_0215b874 != 0) && ((s32) arg0->unk_89 >= (s32) ((Unk1 *) data_0214fb88)->unk_32)) {
        func_0203e978(arg0, 0x4D4);
        return 1;
    }
    temp_r0 = func_02038830(arg0, func_02027ebc(arg0, 0));
    switch (temp_r0) {
        case 0:
            func_0203e978(arg0, 0x4DD);
            return 1;
        case 1:
            func_0203e978(arg0, 0x4DE);
            return 1;
        case 2:
            func_0203e978(arg0, 0x4DF);
            return 1;
        case 3:
            func_0203e978(arg0, 0x4E0);
            return 1;
        case 4:
            func_0203e978(arg0, 0x4E1);
            return 1;
        case 5:
            func_0203e978(arg0, 0x4E2);
            return 1;
        default:
            return 0;
    }
}
