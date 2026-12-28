/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x8];
    s16 unk_0c;
    u8 unk_0e[0x2];
    s32 unk_10;
    u8 unk_14[0x1c];
    s16 unk_30;
    s16 unk_32;
    s16 unk_34;
    s16 unk_36;
} Obj;

void func_020019e8(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020684ac(void);
M2C_UNK func_02068690(M2C_UNK, M2C_UNK);
void func_020686b8(M2C_UNK, M2C_UNK);

void func_02001958(void) {
    if (data_02151dc0 != 0) {
        return;
    }
    data_02151dc0 = 1;
    func_020684ac();
    ((Obj *) &data_02151dc4)->unk_32 = 0;
    ((Obj *) &data_02151dc4)->unk_36 = 0;
    ((Obj *) &data_02151dc4)->unk_0c = 0;
    ((Obj *) &data_02151dc4)->unk_00 = 0;
    ((Obj *) &data_02151dc4)->unk_10 = 0;
    ((Obj *) &data_02151dc4)->unk_30 = 0;
    ((Obj *) &data_02151dc4)->unk_34 = 0;
    do {

    } while (func_02068690(6, 1) == 0);
    func_020686b8(6, (s32) func_020019e8);
}
