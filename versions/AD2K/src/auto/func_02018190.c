/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_020182c0(M2C_UNK);
void func_0202ad90(M2C_UNK);
M2C_UNK func_0203074c(M2C_UNK);
void func_02030d68(M2C_UNK, M2C_UNK);

void func_02018190(s32 arg0) {
    func_020182c0(arg0);
    func_02030d68(arg0, 1);
    if (func_0203074c(arg0) == 0) {
        return;
    }
    func_0202ad90(arg0);
}
