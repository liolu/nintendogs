/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_ov028_02158ccc(void);
void func_ov028_02158d68(s32 a, s32 b);
void func_ov028_02159a9c(void);
void func_ov028_02159aec(void);
extern s16 data_ov028_02159ee0;
extern s32 data_ov028_02159ee4;
extern s32 data_ov028_02159ef0;

void func_ov028_021582c0(s16 arg0) {
    data_ov028_02159ee0 = arg0;
    switch (arg0) {
        case 0:
            func_ov028_02159a9c();
            return;
        case 1:
            func_ov028_02159aec();
            return;
        case 2:
            func_ov028_02158ccc();
            return;
        case 3:
            func_ov028_02158d68(data_ov028_02159ef0, 0x74F8);
            data_ov028_02159ee4 = 0;
            return;
        case 4:
            func_ov028_02158ccc();
            return;
        default:
            return;
    }
}
