/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    u8 pad_0[0xc];
    s32 unk_0c;
    s32 unk_10;
} Obj;
s32 func_02086c24(void);
s32 func_02086c68(void);
s32 func_02086d70(void);
s32 func_0208430c(void);
s32 func_02086e5c(void);
void func_02086ffc(s32);
void func_02086fe0(s32, s32);
s32 func_02086f44(void);
s32 func_02086d1c(void);
s32 func_02086c54(void);
s32 func_02086cf8(void);
s32 func_02086c7c(void);
s32 func_020842f8(void);
void func_02086ec8(void);

static inline s32 IsDone(void) {
    if (func_02086d70() == 5) {
        switch (func_0208430c()) {
            case 0x14:
                return 1;
        }
    }
    return 0;
}

void func_02109d78(s16 *arg0) {
    s32 flag;

    switch (arg0[3]) {
        case 1:
            if (func_02086e5c() != 0) {
                func_02086ffc(0);
                func_02086fe0(((Obj *) arg0)->unk_0c, ((Obj *) arg0)->unk_10);
                arg0[3] = 2;
            }
            break;
        case 2:
            if (func_02086f44() != 0) {
                arg0[3] = 3;
            }
            break;
        case 3:
            flag = 0;
            if (func_02086d1c() != 0) {
                if (func_02086c54() != 0) {
                    flag = 1;
                }
            } else if (func_02086cf8() != 0) {
                flag = 1;
            }
            if (flag != 0) {
                if (func_02086c7c() != 0) {
                    arg0[3] = 4;
                }
            }
            break;
        case 4:
            if (func_020842f8() != 0) {
                if (func_02086c68() != 0) {
                    arg0[3] = 5;
                }
            } else if (func_02086c24() != 0) {
                arg0[3] = 5;
            }
            break;
        case 5:
            IsDone();
            arg0[0] = 2;
            arg0[2] = 1;
            func_02086ec8();
            break;
    }
    if (arg0[3] == 5) {
        return;
    }
    if (arg0[4] != 0) {
        arg0[0] = 4;
        return;
    }
    if (!IsDone()) {
        return;
    }
    func_02086ec8();
    arg0[3] = 2;
}
