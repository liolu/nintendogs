/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02106308 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s16 data_0215b0be[];
extern s32 data_0215b098;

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

extern u8 data_0215b088;
extern u8 data_021449a0;
extern MicResult data_0215b0b8;
extern s32 data_0215b094;
extern s32 data_0215b090;
extern s16 *data_0215b08c;
extern MICAutoParam data_0215b09c;

extern void *func_02001f04(void);
extern void func_0206cfac(u16 data, void *dest, u32 size);
extern void func_02080704(const void *addr, u32 size);

static inline void MI_CpuFill16(void *dest, u16 data, u32 size) {
    func_0206cfac(*(u16 *) &data, dest, size);
}

static inline void MI_CpuClear16(void *dest, u32 size) {
    MI_CpuFill16(dest, 0, size);
}

MicResult *func_020dfa78(void) {
    if (data_0215b088 != 0) {
        if (data_021449a0 != 0) {
            MI_CpuClear16(data_0215b0be, 0x10a);
            data_0215b0b8.count   = 133;
            data_021449a0         = 0;
            data_0215b0b8.peakPos = 0;
            data_0215b0b8.peak    = 0;
        }
        if (data_0215b088 != 255) {
            data_0215b088--;
        }
    } else if (data_0215b094 != 0 && data_0215b098 != 0 && data_0215b090 == 0) {
        s16 *end    = func_02001f04();
        s16 peak    = 0;
        s16 peakPos = 0;
        s16 count   = 0;
        s16 *dst    = data_0215b0be;
        func_02080704((void *) ((u32) data_0215b08c & ~31), 32);
        while (data_0215b08c != end && count < 500) {
            s16 v  = *data_0215b08c;
            *dst++ = v;
            v      = (((v) < 0) ? -(v) : (v));
            if (peak < v) {
                peak    = v;
                peakPos = count;
            }
            count++;
            data_0215b08c++;
            if ((u32) data_0215b08c >= (u32) data_0215b09c.buffer + data_0215b09c.size) {
                data_0215b08c = data_0215b09c.buffer;
            }
            if (((u32) data_0215b08c & 31) == 0) {
                func_02080704(data_0215b08c, 32);
            }
        }
        if (data_0215b08c != end) {
            data_0215b08c = end;
        }
        data_0215b0b8.peak    = peak;
        data_0215b0b8.peakPos = peakPos;
        data_0215b0b8.count   = count;
    } else {
        data_0215b0b8.count = 0;
    }
    if (data_0215b090 != 0) {
        data_0215b090--;
    }
    return &data_0215b0b8;
}
