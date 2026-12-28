/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

void func_ov007_0215bd44(void);
void func_ov007_0215bdc0(void);
void func_ov007_0215ce58(void);
void func_ov007_0215cf98(s32);
void func_ov007_0215cf7c(s32, s32);

void func_ov007_0215d568(s32 arg0) {
    data_ov007_0215e8dc = (s16) arg0;
    switch (arg0) {
        case 0:
            func_ov007_0215bd44();
            return;
        case 1:
            func_ov007_0215bdc0();
            return;
        case 2:
            func_ov007_0215ce58();
            return;
        case 3:
            func_ov007_0215cf98(0);
            func_ov007_0215cf7c(data_ov007_0215e8f0, 0x74F8);
            data_ov007_0215e8e0 = 0;
            return;
        case 4:
            func_ov007_0215ce58();
            return;
        default:
            return;
    }
}
