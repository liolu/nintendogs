/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_020bd588(void);

extern s32 data_02153944;
extern s32 data_02153954;
extern s32 data_02153980;

void func_020bcd30(void) {
    if (data_02153980 != 0) {
        return;
    }
    func_020bd588();
    data_02153954 = data_02153944;
    data_02153980 = 1;
}
