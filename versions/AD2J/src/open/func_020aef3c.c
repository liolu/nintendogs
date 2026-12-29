#include "m2c.h"

extern u16 data_0213c5c8[];

typedef struct UnkIrqCallbackInfo {
    void (*func)(void *);
    u32 enable;
    void *arg;
} UnkIrqCallbackInfo;

extern UnkIrqCallbackInfo data_02155074[8];
extern M2C_UNK data_027c0000;
extern u32 func_020af010(u32 mask);

void func_020aef3c(u32 arg0) {
    u32 mask                 = 1 << data_0213c5c8[arg0];
    void (*callback)(void *) = data_02155074[arg0].func;

    data_02155074[arg0].func = NULL;
    if (callback != NULL) {
        callback(data_02155074[arg0].arg);
    }
    M2C_FIELD(&data_027c0000, s32 *, 0x3FF8) = (s32) (M2C_FIELD(&data_027c0000, s32 *, 0x3FF8) | mask);
    if (data_02155074[arg0].enable == 0) {
        (void) func_020af010(mask);
    }
}
