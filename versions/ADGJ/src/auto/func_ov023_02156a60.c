/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov024_0215c000 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u16 trig;
    u16 cont;
} Pad;

extern Pad data_02149e3c;
extern s16 data_ov023_021576a4;
extern s16 data_ov023_021576a8;

s32 func_02086e38(void);
s32 func_02086e5c(void);
s32 func_02086b38(void);
s32 func_02086d70(void);
s32 func_0208430c(void);
void func_02086ec8(void);
void func_0208625c(s32);
s32 func_02086d40(void);
void func_ov023_02156dbc(void);
void func_ov023_02156f28(void);
void func_ov023_02156ffc(void);
void func_ov023_0215714c(s32);

static inline s32 IsTimeout(void) {
    if (func_02086d70() == 5) {
        switch (func_0208430c()) {
            case 20:
                return 1;
        }
    }
    return 0;
}

s32 func_ov023_02156a60(void) {
    s32 done;

    switch (data_ov023_021576a8) {
        case 0:
            if (func_02086e38() && (u16) (data_02149e3c.trig & 1)) {
                func_ov023_0215714c(1);
            }
            break;
        case 1:
            if (func_02086e5c() && (u16) (data_02149e3c.trig & 1)) {
                func_ov023_0215714c(9);
            }
            break;
        case 3:
            func_ov023_02156ffc();
            break;
        case 4:
            func_ov023_02156f28();
            break;
        case 5:
            if (func_02086b38()) {
                func_ov023_0215714c(6);
            } else if (IsTimeout()) {
                func_ov023_0215714c(8);
            }
            break;
        case 6:
            done = 0;
            if (IsTimeout()) {
                done = 1;
            }
            if (--data_ov023_021576a4 < 0 || done) {
                func_ov023_0215714c(7);
            }
            break;
        case 7:
            if (func_02086d70() == 1) {
                if ((u16) (data_02149e3c.trig & 1)) {
                    func_ov023_0215714c(0);
                }
            } else if (IsTimeout()) {
                func_02086ec8();
            }
            break;
        case 8:
            if (func_02086d70() == 1) {
                if ((u16) (data_02149e3c.trig & 1)) {
                    func_ov023_0215714c(3);
                } else if ((u16) (data_02149e3c.trig & 2)) {
                    func_ov023_0215714c(0);
                }
            } else if (IsTimeout()) {
                func_02086ec8();
            }
            break;
        case 9:
            func_ov023_02156dbc();
            break;
        case 10:
            if (func_02086d70() == 1) {
                if ((u16) (data_02149e3c.trig & 1)) {
                    func_ov023_0215714c(0);
                }
            } else if (IsTimeout()) {
                func_02086ec8();
            }
            break;
        case 2:
            if (func_02086d70() == 1) {
                if ((u16) (data_02149e3c.trig & 1)) {
                    func_ov023_0215714c(0);
                }
            } else if (IsTimeout()) {
                func_02086ec8();
            }
            break;
    }
    if ((u16) (data_02149e3c.trig & 8)) {
        data_ov023_021576a8 = 2;
        func_02086ec8();
    }
    func_0208625c(3);
    return func_02086d40();
}
