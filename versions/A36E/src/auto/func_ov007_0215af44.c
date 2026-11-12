/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s16 data_ov007_0215bfe4;
extern s32 data_ov007_0215bff4;
extern s32 data_ov007_0215bfe8;

void func_ov007_02159a94(void);
void func_ov007_02159b10(void);
void func_ov007_0215a8d4(void);
void func_ov007_0215aa14(s32);
void func_ov007_0215a9f8(s32, s32);

void func_ov007_0215af44(s32 arg0) {
    data_ov007_0215bfe4 = (s16) arg0;
    switch (arg0) {
        case 0:
            func_ov007_02159a94();
            return;
        case 1:
            func_ov007_02159b10();
            return;
        case 2:
            func_ov007_0215a8d4();
            return;
        case 3:
            func_ov007_0215aa14(0);
            func_ov007_0215a9f8(data_ov007_0215bff4, 0x74F8);
            data_ov007_0215bfe8 = 0;
            return;
        case 4:
            func_ov007_0215a8d4();
            return;
        default:
            return;
    }
}
