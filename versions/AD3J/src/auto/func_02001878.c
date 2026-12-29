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

void func_02001908(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0209e0a0(void);
M2C_UNK func_0209e284(M2C_UNK, M2C_UNK);
void func_0209e2ac(M2C_UNK, M2C_UNK);

void func_02001878(void) {
    if (data_021494e0 != 0) {
        return;
    }
    data_021494e0 = 1;
    func_0209e0a0();
    ((Obj *) &data_021494e4)->unk_32 = 0;
    ((Obj *) &data_021494e4)->unk_36 = 0;
    ((Obj *) &data_021494e4)->unk_0c = 0;
    ((Obj *) &data_021494e4)->unk_00 = 0;
    ((Obj *) &data_021494e4)->unk_10 = 0;
    ((Obj *) &data_021494e4)->unk_30 = 0;
    ((Obj *) &data_021494e4)->unk_34 = 0;
    do {

    } while (func_0209e284(6, 1) == 0);
    func_0209e2ac(6, (s32) func_02001908);
}
