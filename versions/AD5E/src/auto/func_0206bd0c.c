/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

extern s32 data_0214f4a8;

void func_020693bc(M2C_UNK);
void func_0206c470(M2C_UNK);

extern s32 data_0213cafc;

void func_0206bd0c(void) {
    if (data_0213cafc != -1) {
        func_0206c470(data_0213cafc);
    }
    func_020693bc(data_0214f4a8);
    data_0214f4a8 = 0;
    data_0214f4b8 = 0;
}
