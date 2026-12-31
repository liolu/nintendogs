/* compiler: 1.2/base */
/* func_020b3490 from https://github.com/chasmlol/nintendogs-decomp */
#include "engine.h"
#include "m2c.h"

void func_020668f4(void);
M2C_UNK func_02066934(void);
void func_0207f0d8(M2C_UNK, M2C_UNK);
M2C_UNK func_020aa9f4(void);
M2C_UNK func_020aaa10(void);

void func_020b3490(void) {
    s32 flag;

    if (func_02066934() == 0) {
        return;
    }
    flag = 0;
    while (1) {
        if (flag == 0 && func_020aaa10() != 0) {
            flag = 1;
        }
        if (flag != 0 && func_020aa9f4() != 0) {
            func_020668f4();
        }
        func_0207f0d8(1, 1);
    }
}
