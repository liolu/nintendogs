/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020dfa1c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s16 data_021554be[];
extern s32 data_02155498;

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

extern u8 data_02155488;
extern u8 data_021473f4;
extern MicResult data_021554b8;
extern s32 data_02155494;
extern s32 data_02155490;
extern s16 *data_0215548c;
extern MICAutoParam data_0215549c;

extern void *func_02001e90(void);
extern void func_0206dfbc(u16 data, void *dest, u32 size);
extern void func_02080820(const void *addr, u32 size);

static inline void MI_CpuFill16(void *dest, u16 data, u32 size) {
    func_0206dfbc(*(u16 *) &data, dest, size);
}

static inline void MI_CpuClear16(void *dest, u32 size) {
    MI_CpuFill16(dest, 0, size);
}

MicResult *func_020f7ac0(void) {
    if (data_02155488 != 0) {
        if (data_021473f4 != 0) {
            MI_CpuClear16(data_021554be, 0x10a);
            data_021554b8.count   = 133;
            data_021473f4         = 0;
            data_021554b8.peakPos = 0;
            data_021554b8.peak    = 0;
        }
        if (data_02155488 != 255) {
            data_02155488--;
        }
    } else if (data_02155494 != 0 && data_02155498 != 0 && data_02155490 == 0) {
        s16 *end    = func_02001e90();
        s16 peak    = 0;
        s16 peakPos = 0;
        s16 count   = 0;
        s16 *dst    = data_021554be;
        func_02080820((void *) ((u32) data_0215548c & ~31), 32);
        while (data_0215548c != end && count < 500) {
            s16 v  = *data_0215548c;
            *dst++ = v;
            v      = (((v) < 0) ? -(v) : (v));
            if (peak < v) {
                peak    = v;
                peakPos = count;
            }
            count++;
            data_0215548c++;
            if ((u32) data_0215548c >= (u32) data_0215549c.buffer + data_0215549c.size) {
                data_0215548c = data_0215549c.buffer;
            }
            if (((u32) data_0215548c & 31) == 0) {
                func_02080820(data_0215548c, 32);
            }
        }
        if (data_0215548c != end) {
            data_0215548c = end;
        }
        data_021554b8.peak    = peak;
        data_021554b8.peakPos = peakPos;
        data_021554b8.count   = count;
    } else {
        data_021554b8.count = 0;
    }
    if (data_02155490 != 0) {
        data_02155490--;
    }
    return &data_021554b8;
}
