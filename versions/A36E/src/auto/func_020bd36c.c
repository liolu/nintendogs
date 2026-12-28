/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020dfa1c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s16 data_02153d56[];
extern s32 data_02153d30;

typedef struct {
    u32 type;
    void *buffer;
    u32 size;
    u32 rate;
    BOOL loop_enable;
    void *full_callback;
    void *full_arg;
} MICAutoParam;

typedef struct {
    u16 count;
    u16 peakPos;
    u16 peak;
} MicResult;

extern u8 data_02153d20;
extern u8 data_0213f2d8;
extern MicResult data_02153d50;
extern s32 data_02153d2c;
extern s32 data_02153d28;
extern s16 *data_02153d24;
extern MICAutoParam data_02153d34;

extern void *func_02001ef4(void);
extern void func_0206c218(u16 data, void *dest, u32 size);
extern void func_0207fa08(const void *addr, u32 size);

static inline void MI_CpuFill16(void *dest, u16 data, u32 size) {
    func_0206c218(*(u16 *) &data, dest, size);
}

static inline void MI_CpuClear16(void *dest, u32 size) {
    MI_CpuFill16(dest, 0, size);
}

MicResult *func_020bd36c(void) {
    if (data_02153d20 != 0) {
        if (data_0213f2d8 != 0) {
            MI_CpuClear16(data_02153d56, 0x10a);
            data_02153d50.count   = 133;
            data_0213f2d8         = 0;
            data_02153d50.peakPos = 0;
            data_02153d50.peak    = 0;
        }
        if (data_02153d20 != 255) {
            data_02153d20--;
        }
    } else if (data_02153d2c != 0 && data_02153d30 != 0 && data_02153d28 == 0) {
        s16 *end    = func_02001ef4();
        s16 peak    = 0;
        s16 peakPos = 0;
        s16 count   = 0;
        s16 *dst    = data_02153d56;
        func_0207fa08((void *) ((u32) data_02153d24 & ~31), 32);
        while (data_02153d24 != end && count < 500) {
            s16 v  = *data_02153d24;
            *dst++ = v;
            v      = (((v) < 0) ? -(v) : (v));
            if (peak < v) {
                peak    = v;
                peakPos = count;
            }
            count++;
            data_02153d24++;
            if ((u32) data_02153d24 >= (u32) data_02153d34.buffer + data_02153d34.size) {
                data_02153d24 = data_02153d34.buffer;
            }
            if (((u32) data_02153d24 & 31) == 0) {
                func_0207fa08(data_02153d24, 32);
            }
        }
        if (data_02153d24 != end) {
            data_02153d24 = end;
        }
        data_02153d50.peak    = peak;
        data_02153d50.peakPos = peakPos;
        data_02153d50.count   = count;
    } else {
        data_02153d50.count = 0;
    }
    if (data_02153d28 != 0) {
        data_02153d28--;
    }
    return &data_02153d50;
}
