/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_ov007_0215bae8(void);
s32 func_ov007_0215bb68(void);
s32 func_ov007_0215bafc(void);
extern u8 data_ov007_0215e81c[];

s32 func_ov007_0215cd00(void) {
    s32 s;

    if (func_ov007_0215bae8() != 0) {
        return 5;
    }
    s = func_ov007_0215bb68();
    switch (s) {
        case 0:
            return 0;
        case 1:
            return 1;
        case 2:
        case 3:
            if (func_ov007_0215bafc() != 0) {
                if (*(s32 *) (*(u8 **) data_ov007_0215e81c + 4) == 0) {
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
