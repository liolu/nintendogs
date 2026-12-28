/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02106ff8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s16 data_0215e05e[];
extern s32 data_0215e038;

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

extern u8 data_0215e028;
extern u8 data_02146cd0;
extern MicResult data_0215e058;
extern s32 data_0215e034;
extern s32 data_0215e030;
extern s16 *data_0215e02c;
extern MICAutoParam data_0215e03c;

extern void *func_02001f70(void);
extern void func_02067fe0(u16 data, void *dest, u32 size);
extern void func_0207b994(const void *addr, u32 size);

static inline void MI_CpuFill16(void *dest, u16 data, u32 size) {
    func_02067fe0(*(u16 *) &data, dest, size);
}

static inline void MI_CpuClear16(void *dest, u32 size) {
    MI_CpuFill16(dest, 0, size);
}

MicResult *func_020e0ac4(void) {
    if (data_0215e028 != 0) {
        if (data_02146cd0 != 0) {
            MI_CpuClear16(data_0215e05e, 0x10a);
            data_0215e058.count   = 133;
            data_02146cd0         = 0;
            data_0215e058.peakPos = 0;
            data_0215e058.peak    = 0;
        }
        if (data_0215e028 != 255) {
            data_0215e028--;
        }
    } else if (data_0215e034 != 0 && data_0215e038 != 0 && data_0215e030 == 0) {
        s16 *end    = func_02001f70();
        s16 peak    = 0;
        s16 peakPos = 0;
        s16 count   = 0;
        s16 *dst    = data_0215e05e;
        func_0207b994((void *) ((u32) data_0215e02c & ~31), 32);
        while (data_0215e02c != end && count < 500) {
            s16 v  = *data_0215e02c;
            *dst++ = v;
            v      = (((v) < 0) ? -(v) : (v));
            if (peak < v) {
                peak    = v;
                peakPos = count;
            }
            count++;
            data_0215e02c++;
            if ((u32) data_0215e02c >= (u32) data_0215e03c.buffer + data_0215e03c.size) {
                data_0215e02c = data_0215e03c.buffer;
            }
            if (((u32) data_0215e02c & 31) == 0) {
                func_0207b994(data_0215e02c, 32);
            }
        }
        if (data_0215e02c != end) {
            data_0215e02c = end;
        }
        data_0215e058.peak    = peak;
        data_0215e058.peakPos = peakPos;
        data_0215e058.count   = count;
    } else {
        data_0215e058.count = 0;
    }
    if (data_0215e030 != 0) {
        data_0215e030--;
    }
    return &data_0215e058;
}
