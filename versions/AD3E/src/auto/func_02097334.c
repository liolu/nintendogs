/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020f6c34 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s16 data_02154a36[];
extern s32 data_02154a10;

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

extern u8 data_02154a00;
extern u8 data_0213d1a0;
extern MicResult data_02154a30;
extern s32 data_02154a0c;
extern s32 data_02154a08;
extern s16 *data_02154a04;
extern MICAutoParam data_02154a14;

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
    if (data_02154a00 != 0) {
        if (data_0213d1a0 != 0) {
            MI_CpuClear16(data_02154a36, 0x10a);
            data_02154a30.count   = 133;
            data_0213d1a0         = 0;
            data_02154a30.peakPos = 0;
            data_02154a30.peak    = 0;
        }
        if (data_02154a00 != 255) {
            data_02154a00--;
        }
    } else if (data_02154a0c != 0 && data_02154a10 != 0 && data_02154a08 == 0) {
        s16 *end    = func_02001ef4();
        s16 peak    = 0;
        s16 peakPos = 0;
        s16 count   = 0;
        s16 *dst    = data_02154a36;
        func_020801f4((void *) ((u32) data_02154a04 & ~31), 32);
        while (data_02154a04 != end && count < 500) {
            s16 v  = *data_02154a04;
            *dst++ = v;
            v      = (((v) < 0) ? -(v) : (v));
            if (peak < v) {
                peak    = v;
                peakPos = count;
            }
            count++;
            data_02154a04++;
            if ((u32) data_02154a04 >= (u32) data_02154a14.buffer + data_02154a14.size) {
                data_02154a04 = data_02154a14.buffer;
            }
            if (((u32) data_02154a04 & 31) == 0) {
                func_020801f4(data_02154a04, 32);
            }
        }
        if (data_02154a04 != end) {
            data_02154a04 = end;
        }
        data_02154a30.peak    = peak;
        data_02154a30.peakPos = peakPos;
        data_02154a30.count   = count;
    } else {
        data_02154a30.count = 0;
    }
    if (data_02154a08 != 0) {
        data_02154a08--;
    }
    return &data_02154a30;
}
