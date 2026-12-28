/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Obj;

void func_02044d20(M2C_UNK);
M2C_UNK func_02044d3c(M2C_UNK);
void func_02112834(void);
void func_020b3a44(M2C_UNK);

void func_020c1ee8(void) {
    s32 temp_r0;
    s32 var_r5;

    var_r5 = 0;
    if ((s32) ((Obj *) data_0215b874)->unk_20 > 0) {
        do {
            temp_r0 = func_02044d3c(var_r5);
            if (temp_r0 != 0) {
                func_020b3a44(temp_r0);
                func_02044d20((s32) (s8) var_r5);
            }
            var_r5 = (s32) (s16) (var_r5 + 1);
        } while (var_r5 < (s32) ((Obj *) data_0215b874)->unk_20);
    }
    func_02112834();
}
