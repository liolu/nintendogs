/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020dfa1c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s16 data_0215b13e[];
extern s32 data_0215b118;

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

extern u8 data_0215b108;
extern u8 data_02145234;
extern MicResult data_0215b138;
extern s32 data_0215b114;
extern s32 data_0215b110;
extern s16 *data_0215b10c;
extern MICAutoParam data_0215b11c;

extern void *func_02001f6c(void);
extern void func_0206cf80(u16 data, void *dest, u32 size);
extern void func_02080934(const void *addr, u32 size);

static inline void MI_CpuFill16(void *dest, u16 data, u32 size) {
    func_0206cf80(*(u16 *) &data, dest, size);
}

static inline void MI_CpuClear16(void *dest, u32 size) {
    MI_CpuFill16(dest, 0, size);
}

MicResult *func_020dfd08(void) {
    if (data_0215b108 != 0) {
        if (data_02145234 != 0) {
            MI_CpuClear16(data_0215b13e, 0x10a);
            data_0215b138.count   = 133;
            data_02145234         = 0;
            data_0215b138.peakPos = 0;
            data_0215b138.peak    = 0;
        }
        if (data_0215b108 != 255) {
            data_0215b108--;
        }
    } else if (data_0215b114 != 0 && data_0215b118 != 0 && data_0215b110 == 0) {
        s16 *end    = func_02001f6c();
        s16 peak    = 0;
        s16 peakPos = 0;
        s16 count   = 0;
        s16 *dst    = data_0215b13e;
        func_02080934((void *) ((u32) data_0215b10c & ~31), 32);
        while (data_0215b10c != end && count < 500) {
            s16 v  = *data_0215b10c;
            *dst++ = v;
            v      = (((v) < 0) ? -(v) : (v));
            if (peak < v) {
                peak    = v;
                peakPos = count;
            }
            count++;
            data_0215b10c++;
            if ((u32) data_0215b10c >= (u32) data_0215b11c.buffer + data_0215b11c.size) {
                data_0215b10c = data_0215b11c.buffer;
            }
            if (((u32) data_0215b10c & 31) == 0) {
                func_02080934(data_0215b10c, 32);
            }
        }
        if (data_0215b10c != end) {
            data_0215b10c = end;
        }
        data_0215b138.peak    = peak;
        data_0215b138.peakPos = peakPos;
        data_0215b138.count   = count;
    } else {
        data_0215b138.count = 0;
    }
    if (data_0215b110 != 0) {
        data_0215b110--;
    }
    return &data_0215b138;
}
