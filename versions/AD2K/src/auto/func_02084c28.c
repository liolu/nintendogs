/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_0207b918(M2C_UNK);
void func_02085380(void);
void func_02085548(void);

void func_02084c28(void) {
    if (data_02158a58 != 0) {
        return;
    }
    data_02158a58 = 1;
    func_0207b918((s32) &data_02158a5c);
    func_02085380();
    func_02085548();
}
