/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

void func_ov028_0215adac(void);
void func_ov028_0215ae48(s32 a, s32 b);
void func_ov028_0215bb7c(void);
void func_ov028_0215bbcc(void);

void func_ov028_0215a3a0(s16 arg0) {
    data_ov028_0215bfc0 = arg0;
    switch (arg0) {
        case 0:
            func_ov028_0215bb7c();
            return;
        case 1:
            func_ov028_0215bbcc();
            return;
        case 2:
            func_ov028_0215adac();
            return;
        case 3:
            func_ov028_0215ae48(data_ov028_0215bfd0, 0x74F8);
            data_ov028_0215bfc4 = 0;
            return;
        case 4:
            func_ov028_0215adac();
            return;
        default:
            return;
    }
}
