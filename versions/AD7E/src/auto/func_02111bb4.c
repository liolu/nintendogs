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

M2C_UNK func_01ffdb08(M2C_UNK);
M2C_UNK func_020275b0(M2C_UNK);
void func_021159c0(M2C_UNK, M2C_UNK);
void func_021167f8(M2C_UNK, M2C_UNK);
void func_021177a8(M2C_UNK, M2C_UNK);
void func_02118d34(M2C_UNK);

extern s32 data_0214fb88;
extern M2C_UNK data_0215ba8c;
extern M2C_UNK data_0215bbb4;

void func_02111bb4(s32 arg0) {
    s32 temp_r0;
    s32 var_r5;

    if (data_0214fb88 != 0) {
        var_r5 = 0;
    loop_2:
        temp_r0 = func_01ffdb08(var_r5);
        if (temp_r0 != 0) {
            ((Obj *) &data_0215bbb4)->unk_20  = (s16) M2C_FIELD((void *) func_020275b0(temp_r0), s16 *, 0xC);
            ((Unk1 *) &data_0215ba8c)->unk_24 = (s16) var_r5;
        } else {
            var_r5 = (s32) (s16) (var_r5 + 1);
            if (var_r5 < 3) {
                goto loop_2;
            }
        }
    }
    ((Obj *) &data_0215bbb4)->unk_10 = (u16) ((Obj *) &data_0215bbb4)->unk_0e;
    func_021167f8(0, arg0);
    func_021159c0(0, arg0);
    func_021177a8(0, arg0);
    func_02118d34(arg0);
    ((Unk1 *) &data_0215ba8c)->unk_1c = 1;
}
