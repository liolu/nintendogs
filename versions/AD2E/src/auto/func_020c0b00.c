/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

extern s32 data_02156eb4;
extern s32 data_02156eb0;
extern s32 data_02156ebc;
extern s32 data_02156eac;
extern s16 data_02156ea8;

void func_020c0840(void);

void func_020c0b00(void) {
    func_020c0840();
    data_02156eb4 = 0;
    data_02156eb0 = 0;
    data_02156ea4 = 0;
    data_02156ea0 = 0;
    data_02156ebc = 1;
    data_02156eac = 0;
    data_02156ea8 = 0;
}
