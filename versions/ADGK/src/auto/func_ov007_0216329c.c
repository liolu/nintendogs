/* compiler: 1.2/base -pragma "opt_propagation off" */
/* func_ov007_0216039c from https://github.com/chasmlol/nintendogs-decomp, rewritten for this version */
#include "m2c.h"

extern s32 data_ov007_02163dcc;
extern s32 data_ov007_02163dd0;
extern s32 data_ov007_02163dd4;
extern u8 *data_ov007_02163dc8;
extern void func_ov007_02160b90(void);
extern void func_ov007_02160c0c(void);
extern void func_ov007_02161f50(s32 a);
extern void func_ov007_02161f34(u8 *buf, s32 size);
extern void func_ov007_02161e10(void);

static inline void SetState(s32 state) {
    data_ov007_02163dcc = state;
    switch (data_ov007_02163dcc) {
        case 0:
            func_ov007_02160b90();
            break;
        case 1:
            func_ov007_02160c0c();
            break;
        case 4:
            data_ov007_02163dd4 = 0;
            break;
        case 2:
            func_ov007_02161f50(0);
            func_ov007_02161f34(data_ov007_02163dc8, 0x74f8);
            data_ov007_02163dd0 = 0;
            break;
        case 3:
            func_ov007_02161e10();
            break;
    }
}

extern s32 func_ov007_02161cb8(void);
extern s32 func_ov007_02160920(void);

/* The link is down (status 5) because of error 20. */
static inline s32 IsLinkError20(void) {
    if (func_ov007_02161cb8() == 5) {
        switch (func_ov007_02160920()) {
            case 20:
                return 1;
        }
    }
    return 0;
}

extern u8 *data_ov007_02163dc0;
extern s32 func_02094d14(void);
extern void func_02067ff8(u8 *src, u8 *dst, u32 size);
extern void func_02094698(u8 *buf);
extern void func_02094694(void);
extern void func_02098ce8(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_02097c18(s32 a, s32 b, s32 c);
extern void func_0209691c(void);
extern void func_02096ca0(s32 a, s32 b, s32 c, s32 d);

/* Once connected (status 1): set the wireless buffer up and go back to state 0. */
void func_ov007_0216329c(void) {
    if (func_ov007_02161cb8() == 1) {
        if (func_02094d14() == 0) {
            func_02067ff8(data_ov007_02163dc0, data_ov007_02163dc8, 0x74f8);
            func_02094698(data_ov007_02163dc0);
        }
        func_02094694();
        func_02098ce8(0, 0x4b1, 0, 0, 0);
        func_02097c18(0, 0, 0);
        func_0209691c();
        func_02096ca0(0, 0, 0, 1);
        SetState(0);
    } else if (IsLinkError20()) {
        func_ov007_02161e10();
    }
}
