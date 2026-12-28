/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

extern s32 data_02156ed4;
extern s32 data_02156ed0;
extern s32 data_02156edc;
extern s32 data_02156ecc;
extern s16 data_02156ec8;

void func_020c0840(void);

void func_020c0b00(void) {
    func_020c0840();
    data_02156ed4 = 0;
    data_02156ed0 = 0;
    data_02156ec4 = 0;
    data_02156ec0 = 0;
    data_02156edc = 1;
    data_02156ecc = 0;
    data_02156ec8 = 0;
}
