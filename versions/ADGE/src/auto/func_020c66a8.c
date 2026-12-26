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

M2C_UNK func_0209572c(M2C_UNK);
void func_020959b8(void);
M2C_UNK func_02097278(void);
M2C_UNK func_02099c68(void);

extern u16 data_0214d5fc;
extern M2C_UNK data_0214d624;
extern void *data_02158ac4;

void func_020c66a8(void) {
    s16 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r4;
    s32 var_r5;

    temp_r4 = func_02099c68();
    temp_r0 = ((Obj *) data_02158ac4)->unk_0a;
    if ((s32) temp_r0 > 0) {
        ((Obj *) data_02158ac4)->unk_0a = (s16) (temp_r0 - 1);
    }
    if ((u16) (data_0214d5fc & 0xC0F) != 0) {
        ((Obj *) data_02158ac4)->unk_0a = 0xA;
    } else if (((Unk1 *) &data_0214d624)->unk_02 & 2) {
        ((Obj *) data_02158ac4)->unk_0a = 0xA;
    }
    if (data_02158ac4 != NULL) {
        ((Obj *) data_02158ac4)->unk_00 = -1;
        ((Obj *) data_02158ac4)->unk_08 = -1;
    }
    func_020959b8();
    var_r5 = 0;
loop_9:
    temp_r0_2 = func_0209572c(var_r5);
    if (temp_r0_2 >= 0) {
        ((Obj *) data_02158ac4)->unk_00 = temp_r0_2;
        ((Obj *) data_02158ac4)->unk_08 = (s16) var_r5;
    } else {
        var_r5 = (s32) (s16) (var_r5 + 1);
        if (var_r5 < 3) {
            goto loop_9;
        }
    }
    ((Obj *) data_02158ac4)->unk_10 = 0;
    if (((s32) ((Obj *) data_02158ac4)->unk_00 < 0) && (temp_r4 != 0)) {
        ((Obj *) data_02158ac4)->unk_10 = 1;
    }
    ((Obj *) data_02158ac4)->unk_0c = func_02097278();
    temp_r0_3                            = ((Obj *) data_02158ac4)->unk_00;
    if (temp_r0_3 != -1) {
        ((Obj *) data_02158ac4)->unk_04 = temp_r0_3;
    }
}
