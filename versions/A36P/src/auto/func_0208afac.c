/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s16 unk_08;
    s16 unk_0a;
    s32 unk_0c;
    s32 unk_10;
} Obj;

M2C_UNK func_020dde0c(M2C_UNK);
void func_020de098(void);
M2C_UNK func_020df960(void);
M2C_UNK func_020e2350(void);

extern u16 data_0214efdc;
extern M2C_UNK data_0214f004;
extern void *data_02157cc4;

void func_0208afac(void) {
    s16 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r4;
    s32 var_r5;

    temp_r4 = func_020e2350();
    temp_r0 = ((Obj *) data_02157cc4)->unk_0a;
    if ((s32) temp_r0 > 0) {
        ((Obj *) data_02157cc4)->unk_0a = (s16) (temp_r0 - 1);
    }
    if ((u16) (data_0214efdc & 0xC0F) != 0) {
        ((Obj *) data_02157cc4)->unk_0a = 0xA;
    } else if (((Unk1 *) &data_0214f004)->unk_02 & 2) {
        ((Obj *) data_02157cc4)->unk_0a = 0xA;
    }
    if (data_02157cc4 != NULL) {
        ((Obj *) data_02157cc4)->unk_00 = -1;
        ((Obj *) data_02157cc4)->unk_08 = -1;
    }
    func_020de098();
    var_r5 = 0;
loop_9:
    temp_r0_2 = func_020dde0c(var_r5);
    if (temp_r0_2 >= 0) {
        ((Obj *) data_02157cc4)->unk_00 = temp_r0_2;
        ((Obj *) data_02157cc4)->unk_08 = (s16) var_r5;
    } else {
        var_r5 = (s32) (s16) (var_r5 + 1);
        if (var_r5 < 3) {
            goto loop_9;
        }
    }
    ((Obj *) data_02157cc4)->unk_10 = 0;
    if (((s32) ((Obj *) data_02157cc4)->unk_00 < 0) && (temp_r4 != 0)) {
        ((Obj *) data_02157cc4)->unk_10 = 1;
    }
    ((Obj *) data_02157cc4)->unk_0c = func_020df960();
    temp_r0_3                       = ((Obj *) data_02157cc4)->unk_00;
    if (temp_r0_3 != -1) {
        ((Obj *) data_02157cc4)->unk_04 = temp_r0_3;
    }
}
