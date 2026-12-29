/* compiler: 1.2/base */
/* func_0207eda4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef void (*OSIrqFunction)(void);
typedef struct {
    void (*func)(void *);
    u32 enable;
    void *arg;
} OSIrqCallbackInfo;

extern OSIrqFunction data_027c08b0[];
extern OSIrqCallbackInfo data_02155074[];

void func_020af1e8(u32 intrBit, OSIrqFunction function) {
    int i;
    OSIrqCallbackInfo *info;

    for (i = 0; i < 22; i++) {
        if (intrBit & 1) {
            info = NULL;
            if (8 <= i && i <= 11) {
                info = &data_02155074[i - 8];
            } else if (3 <= i && i <= 6) {
                info = &data_02155074[i - 3 + 4];
            } else {
                data_027c08b0[i] = function;
            }
            if (info) {
                info->func   = (void (*)(void *)) function;
                info->arg    = 0;
                info->enable = TRUE;
            }
        }
        intrBit >>= 1;
    }
}
