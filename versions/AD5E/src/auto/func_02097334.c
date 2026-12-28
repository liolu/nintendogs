/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020dfa1c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s16 data_02154a56[];
extern s32 data_02154a30;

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

extern u8 data_02154a20;
extern u8 data_0213d1c0;
extern MicResult data_02154a50;
extern s32 data_02154a2c;
extern s32 data_02154a28;
extern s16 *data_02154a24;
extern MICAutoParam data_02154a34;

extern void *func_02001ef4(void);
extern void func_0206cbc4(u16 data, void *dest, u32 size);
extern void func_020801f4(const void *addr, u32 size);

static inline void MI_CpuFill16(void *dest, u16 data, u32 size) {
    func_0206cbc4(*(u16 *) &data, dest, size);
}

static inline void MI_CpuClear16(void *dest, u32 size) {
    MI_CpuFill16(dest, 0, size);
}

MicResult *func_02097334(void) {
    if (data_02154a20 != 0) {
        if (data_0213d1c0 != 0) {
            MI_CpuClear16(data_02154a56, 0x10a);
            data_02154a50.count   = 133;
            data_0213d1c0         = 0;
            data_02154a50.peakPos = 0;
            data_02154a50.peak    = 0;
        }
        if (data_02154a20 != 255) {
            data_02154a20--;
        }
    } else if (data_02154a2c != 0 && data_02154a30 != 0 && data_02154a28 == 0) {
        s16 *end    = func_02001ef4();
        s16 peak    = 0;
        s16 peakPos = 0;
        s16 count   = 0;
        s16 *dst    = data_02154a56;
        func_020801f4((void *) ((u32) data_02154a24 & ~31), 32);
        while (data_02154a24 != end && count < 500) {
            s16 v  = *data_02154a24;
            *dst++ = v;
            v      = (((v) < 0) ? -(v) : (v));
            if (peak < v) {
                peak    = v;
                peakPos = count;
            }
            count++;
            data_02154a24++;
            if ((u32) data_02154a24 >= (u32) data_02154a34.buffer + data_02154a34.size) {
                data_02154a24 = data_02154a34.buffer;
            }
            if (((u32) data_02154a24 & 31) == 0) {
                func_020801f4(data_02154a24, 32);
            }
        }
        if (data_02154a24 != end) {
            data_02154a24 = end;
        }
        data_02154a50.peak    = peak;
        data_02154a50.peakPos = peakPos;
        data_02154a50.count   = count;
    } else {
        data_02154a50.count = 0;
    }
    if (data_02154a28 != 0) {
        data_02154a28--;
    }
    return &data_02154a50;
}
