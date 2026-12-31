/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov024_0215c000 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u16 trig;
    u16 cont;
} Pad;

extern Pad data_02149e3c;
extern s32 data_ov023_021576b0;

s32 func_02086d70(void);
s32 func_0208430c(void);
void func_02086ec8(void);
void func_02086b68(s32);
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

void func_ov023_02156f28(void) {
    if (IsTimeout()) {
        data_ov023_021576b0 = 1;
        func_02086ec8();
    }
    if ((u16) (data_02149e3c.trig & 1)) {
        if (data_ov023_021576b0 == 1) {
            func_02086ec8();
            func_ov023_0215714c(8);
        } else {
            func_02086b68(1);
            func_ov023_0215714c(5);
        }
    } else if ((u16) (data_02149e3c.trig & 2)) {
        func_ov023_0215714c(2);
    }
}
