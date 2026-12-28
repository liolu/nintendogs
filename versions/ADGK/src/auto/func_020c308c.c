/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_0208dc34(M2C_UNK);
void func_0208dc4c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0208de48(M2C_UNK);

void func_020c308c(s32 arg0) {
    u32 temp_r0;

    func_0208de48(arg0);
    temp_r0 = data_0215ca80 - 0x35;
    switch (temp_r0) {
        default:
            break;
        case 0:
            func_0208dc4c(arg0, 0x2C, 1, 0x218);
            func_0208dc4c(arg0, 0x2F, 1, 0x88);
            break;
        case 1:
            func_0208dc4c(arg0, 0x2D, 1, 0x218);
            func_0208dc4c(arg0, 0x30, 1, 0x88);
            break;
        case 2:
            func_0208dc4c(arg0, 0x2E, 1, 0x218);
            func_0208dc4c(arg0, 0x31, 1, 0x88);
            break;
        case 3:
            func_0208dc4c(arg0, 0x2C, 1, 0x218);
            func_0208dc4c(arg0, 0x32, 1, 0x88);
            break;
        case 4:
            func_0208dc4c(arg0, 0x2C, 1, 0x218);
            func_0208dc4c(arg0, 0x33, 1, 0x88);
            break;
    }
    func_0208dc34(arg0);
}
