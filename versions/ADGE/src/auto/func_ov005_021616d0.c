/* compiler: 1.2/b56 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
    s32 unk_4c;
    s32 unk_50;
    u8 unk_54[0x1c];
    s16 unk_70;
} Obj;

void *func_020038a8(M2C_UNK, M2C_UNK);              /* extern */
extern void *data_ov005_02165fa0;

void func_ov005_021616d0(M2C_UNK arg0) {
    s16 var_r3;
    s16 var_ip;

    data_ov005_02165fa0 = func_020038a8(arg0, 0x84);
    var_r3              = 0;
    var_ip              = 0;
    do {
        M2C_FIELD(data_ov005_02165fa0 + (var_r3 * 4), s32 *, 0xC) = var_ip;
        var_r3 += 1;
    } while ((s32) var_r3 < 0xB);
    var_r3 = 0;
    do {
        M2C_FIELD(data_ov005_02165fa0 + (var_r3 * 4), s32 *, 0x38) = 0;
        var_r3 += 1;
    } while ((s32) var_r3 < 4);
    ((Obj *) data_ov005_02165fa0)->unk_48 = 0;
    ((Obj *) data_ov005_02165fa0)->unk_4c = 0;
    ((Obj *) data_ov005_02165fa0)->unk_50 = 0;
    ((Obj *) data_ov005_02165fa0)->unk_70 = 0;
}
