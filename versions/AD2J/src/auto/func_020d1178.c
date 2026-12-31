/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

extern s32 func_0206b878(void);
extern s32 func_01ffda04(s32 arg0);
extern s32 func_02031abc(void);

s32 func_020d1178(s32 arg0) {
    s32 r = 0;

    switch (arg0) {
        case 0x30002:
            if (func_01ffda04(func_0206b878()) != 0) {
                r = func_02031abc() + 0x78;
            }
            break;
    }
    return r;
}
