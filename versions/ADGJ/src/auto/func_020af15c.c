/* compiler: 1.2/sp2p3 */
/* OS_GetIrqFunction from pret/pokediamond arm9/lib/NitroSDK/src/OS_interrupt.c */
#include "m2c.h"

typedef void (*OSIrqFunction)(void);
typedef struct {
    OSIrqFunction func;
    u32 enable;
    void *arg;
} OSIrqCallbackInfo;

extern OSIrqFunction data_027c08b0[];
extern OSIrqCallbackInfo data_02155074[];

OSIrqFunction func_020af15c(u32 intrBit) {
    s32 i                  = 0;
    OSIrqFunction *funcPtr = &data_027c08b0[0];

    do {
        if (intrBit & 1) {
            if (8 <= i && i <= 11) {
                i = i - 8;
                return data_02155074[i].func;
            } else if (3 <= i && i <= 6) {
                i++;
                return data_02155074[i].func;
            }
            return *funcPtr;
        }
        intrBit >>= 1;
        funcPtr++;
        i++;
    } while (i < 22);
    return 0;
}
