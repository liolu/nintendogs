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

void func_0200197c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0206cc88(void);
M2C_UNK func_0206ce6c(M2C_UNK, M2C_UNK);
void func_0206ce94(M2C_UNK, M2C_UNK);

void func_020018ec(void) {
    if (data_0214e680 != 0) {
        return;
    }
    data_0214e680 = 1;
    func_0206cc88();
    ((Obj *) &data_0214e684)->unk_32 = 0;
    ((Obj *) &data_0214e684)->unk_36 = 0;
    ((Obj *) &data_0214e684)->unk_0c = 0;
    ((Obj *) &data_0214e684)->unk_00 = 0;
    ((Obj *) &data_0214e684)->unk_10 = 0;
    ((Obj *) &data_0214e684)->unk_30 = 0;
    ((Obj *) &data_0214e684)->unk_34 = 0;
    do {

    } while (func_0206ce6c(6, 1) == 0);
    func_0206ce94(6, (s32) func_0200197c);
}
