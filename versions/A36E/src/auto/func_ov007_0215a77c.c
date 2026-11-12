/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_ov007_02159838(void);
s32 func_ov007_021598b8(void);
s32 func_ov007_0215984c(void);
extern u8 data_ov007_0215bf24[];

s32 func_ov007_0215a77c(void) {
    s32 s;

    if (func_ov007_02159838() != 0) {
        return 5;
    }
    s = func_ov007_021598b8();
    switch (s) {
        case 0:
            return 0;
        case 1:
            return 1;
        case 2:
        case 3:
            if (func_ov007_0215984c() != 0) {
                if (*(s32 *) (*(u8 **) data_ov007_0215bf24 + 4) == 0) {
                    return 2;
                }
                return 4;
            }
            return 3;
        case 4:
            return 3;
        default:
            return 5;
    }
}
