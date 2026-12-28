/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02000e58(void);
void func_02000eb8(M2C_UNK, M2C_UNK);
void func_02000f18(M2C_UNK, M2C_UNK);
void func_02000f54(void);
void func_020684ac(void);
M2C_UNK func_02068690(M2C_UNK, M2C_UNK);
void func_020686b8(M2C_UNK, M2C_UNK);

void func_02001120(void) {
    if (data_02151ce8 != 0) {
        return;
    }
    data_02151ce8 = 1;
    func_02000e58();
    func_020684ac();
    do {

    } while (func_02068690(0xD, 1) == 0);
    func_020686b8(0xD, (s32) func_02000f18);
    func_02000f54();
    func_020686b8(0xD, 0);
    func_020686b8(0xD, (s32) func_02000eb8);
    data_02151cec = 0;
}
