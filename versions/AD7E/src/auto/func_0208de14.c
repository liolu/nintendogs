/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020e2d24 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s16 data_02156bb6[];
extern s32 data_02156b90;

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

extern u8 data_02156b80;
extern u8 data_0213efc8;
extern MicResult data_02156bb0;
extern s32 data_02156b8c;
extern s32 data_02156b88;
extern s16 *data_02156b84;
extern MICAutoParam data_02156b94;

extern void *func_02001f6c(void);
extern void func_0206cf80(u16 data, void *dest, u32 size);
extern void func_02080934(const void *addr, u32 size);

static inline void MI_CpuFill16(void *dest, u16 data, u32 size) {
    func_0206cf80(*(u16 *) &data, dest, size);
}

static inline void MI_CpuClear16(void *dest, u32 size) {
    MI_CpuFill16(dest, 0, size);
}

MicResult *func_0208de14(void) {
    if (data_02156b80 != 0) {
        if (data_0213efc8 != 0) {
            MI_CpuClear16(data_02156bb6, 0x10a);
            data_02156bb0.count   = 133;
            data_0213efc8         = 0;
            data_02156bb0.peakPos = 0;
            data_02156bb0.peak    = 0;
        }
        if (data_02156b80 != 255) {
            data_02156b80--;
        }
    } else if (data_02156b8c != 0 && data_02156b90 != 0 && data_02156b88 == 0) {
        s16 *end    = func_02001f6c();
        s16 peak    = 0;
        s16 peakPos = 0;
        s16 count   = 0;
        s16 *dst    = data_02156bb6;
        func_02080934((void *) ((u32) data_02156b84 & ~31), 32);
        while (data_02156b84 != end && count < 500) {
            s16 v  = *data_02156b84;
            *dst++ = v;
            v      = (((v) < 0) ? -(v) : (v));
            if (peak < v) {
                peak    = v;
                peakPos = count;
            }
            count++;
            data_02156b84++;
            if ((u32) data_02156b84 >= (u32) data_02156b94.buffer + data_02156b94.size) {
                data_02156b84 = data_02156b94.buffer;
            }
            if (((u32) data_02156b84 & 31) == 0) {
                func_02080934(data_02156b84, 32);
            }
        }
        if (data_02156b84 != end) {
            data_02156b84 = end;
        }
        data_02156bb0.peak    = peak;
        data_02156bb0.peakPos = peakPos;
        data_02156bb0.count   = count;
    } else {
        data_02156bb0.count = 0;
    }
    if (data_02156b88 != 0) {
        data_02156b88--;
    }
    return &data_02156bb0;
}
