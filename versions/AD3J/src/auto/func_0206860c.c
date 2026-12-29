/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020dfa1c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s16 data_0214aad2[];
extern s32 data_0214aaac;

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

extern u8 data_0214aa9c;
extern u8 data_0213a290;
extern MicResult data_0214aacc;
extern s32 data_0214aaa8;
extern s32 data_0214aaa4;
extern s16 *data_0214aaa0;
extern MICAutoParam data_0214aab0;

extern void *func_02001e90(void);
extern void func_0209dbd4(u16 data, void *dest, u32 size);
extern void func_020b0494(const void *addr, u32 size);

static inline void MI_CpuFill16(void *dest, u16 data, u32 size) {
    func_0209dbd4(*(u16 *) &data, dest, size);
}

static inline void MI_CpuClear16(void *dest, u32 size) {
    MI_CpuFill16(dest, 0, size);
}

MicResult *func_0206860c(void) {
    if (data_0214aa9c != 0) {
        if (data_0213a290 != 0) {
            MI_CpuClear16(data_0214aad2, 0x10a);
            data_0214aacc.count   = 133;
            data_0213a290         = 0;
            data_0214aacc.peakPos = 0;
            data_0214aacc.peak    = 0;
        }
        if (data_0214aa9c != 255) {
            data_0214aa9c--;
        }
    } else if (data_0214aaa8 != 0 && data_0214aaac != 0 && data_0214aaa4 == 0) {
        s16 *end    = func_02001e90();
        s16 peak    = 0;
        s16 peakPos = 0;
        s16 count   = 0;
        s16 *dst    = data_0214aad2;
        func_020b0494((void *) ((u32) data_0214aaa0 & ~31), 32);
        while (data_0214aaa0 != end && count < 500) {
            s16 v  = *data_0214aaa0;
            *dst++ = v;
            v      = (((v) < 0) ? -(v) : (v));
            if (peak < v) {
                peak    = v;
                peakPos = count;
            }
            count++;
            data_0214aaa0++;
            if ((u32) data_0214aaa0 >= (u32) data_0214aab0.buffer + data_0214aab0.size) {
                data_0214aaa0 = data_0214aab0.buffer;
            }
            if (((u32) data_0214aaa0 & 31) == 0) {
                func_020b0494(data_0214aaa0, 32);
            }
        }
        if (data_0214aaa0 != end) {
            data_0214aaa0 = end;
        }
        data_0214aacc.peak    = peak;
        data_0214aacc.peakPos = peakPos;
        data_0214aacc.count   = count;
    } else {
        data_0214aacc.count = 0;
    }
    if (data_0214aaa4 != 0) {
        data_0214aaa4--;
    }
    return &data_0214aacc;
}
