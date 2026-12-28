/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
    u8 unk_20[0x4];
    s16 unk_24;
} Unk1;

typedef struct {
    u8 unk_00[0xe];
    u16 unk_0e;
    u16 unk_10;
    u8 unk_12[0xe];
    s16 unk_20;
} Obj;

M2C_UNK func_01ffd77c(M2C_UNK);
M2C_UNK func_02022610(M2C_UNK);
void func_0209fc18(M2C_UNK, M2C_UNK);
void func_020a0a50(M2C_UNK, M2C_UNK);
void func_020a1a00(M2C_UNK, M2C_UNK);
void func_020a2f8c(M2C_UNK);

extern s32 data_02151e84;
extern M2C_UNK data_0215c680;
extern M2C_UNK data_0215c7a8;

void func_0209be0c(s32 arg0) {
    s32 temp_r0;
    s32 var_r5;

    if (data_02151e84 != 0) {
        var_r5 = 0;
    loop_2:
        temp_r0 = func_01ffd77c(var_r5);
        if (temp_r0 != 0) {
            ((Obj *) &data_0215c7a8)->unk_20  = (s16) M2C_FIELD((void *) func_02022610(temp_r0), s16 *, 0xC);
            ((Unk1 *) &data_0215c680)->unk_24 = (s16) var_r5;
        } else {
            var_r5 = (s32) (s16) (var_r5 + 1);
            if (var_r5 < 3) {
                goto loop_2;
            }
        }
    }
    ((Obj *) &data_0215c7a8)->unk_10 = (u16) ((Obj *) &data_0215c7a8)->unk_0e;
    func_020a0a50(0, arg0);
    func_0209fc18(0, arg0);
    func_020a1a00(0, arg0);
    func_020a2f8c(arg0);
    ((Unk1 *) &data_0215c680)->unk_1c = 1;
}
