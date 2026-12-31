/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov024_0215c1a4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u16 trig;
    u16 cont;
} Pad;

extern Pad data_02149e3c;
extern s32 data_ov023_021576b8;

s32 func_02086c24(void);
s32 func_02086c68(void);
s32 func_02086d70(void);
s32 func_0208430c(void);
s32 func_02086f44(void);
s32 func_02086d1c(void);
s32 func_02086c54(void);
s32 func_02086cf8(void);
s32 func_02086c7c(void);
s32 func_020842f8(void);
void func_02086ec8(void);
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

void func_ov023_02156dbc(void) {
    s32 ready;

    switch (data_ov023_021576b8) {
        case 0:
            if (func_02086f44()) {
                data_ov023_021576b8 = 1;
            }
            break;
        case 1:
            ready = 0;
            if (func_02086d1c()) {
                if (func_02086c54()) {
                    ready = 1;
                }
            } else {
                if (func_02086cf8()) {
                    ready = 1;
                }
            }
            if (ready && func_02086c7c()) {
                data_ov023_021576b8 = 2;
            }
            break;
        case 2:
            if (func_020842f8()) {
                if (func_02086c68()) {
                    data_ov023_021576b8 = 3;
                }
            } else {
                if (func_02086c24()) {
                    data_ov023_021576b8 = 3;
                }
            }
            break;
        case 3:
            IsTimeout();
            func_ov023_0215714c(10);
            break;
    }
    if (data_ov023_021576b8 != 3) {
        if ((u16) (data_02149e3c.trig & 2)) {
            func_ov023_0215714c(2);
        } else if (IsTimeout()) {
            func_02086ec8();
            data_ov023_021576b8 = 0;
        }
    }
}
