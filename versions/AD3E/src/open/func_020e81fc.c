#include "m2c.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;

s32 func_020fe9d4(void);
u16 *func_020fc670(void);
s32 func_020cab80(u16 *arg0);
void func_020dec84(s32 arg0);
void func_020decd0(s32 arg0, s32 arg1);
void func_020dec04(s32 arg0, s32 arg1);
s32 func_020deb98(s32 arg0);
void func_020dedf8(s32 arg0);
void func_020d2c64(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_020fe9f4(void);
void func_020ce7e8(void);
void func_020e8318(void);

void func_020e81fc(Obj *arg0) {
    s32 v;
    s32 ok;
    s32 f;
    u16 *a;

    switch (arg0->unk_2e) {
        case 0:
            func_020dec84((s32) arg0);
            return;
        case 1:
            v  = func_020fe9d4();
            ok = 0;
            switch (v) {
                case 3:
                    a = (u16 *) func_020fc670();
                    f = 0;
                    if (*a == 0) {
                        f = 1;
                    } else if (func_020cab80(a) != 0) {
                        f = 1;
                    }
                    if (f) {
                        func_020d2c64(2, 0xC3A, 0, (s32) func_020e8318, 0);
                        func_020fe9f4();
                    } else {
                        func_020fc670();
                        func_020ce7e8();
                        ok = 1;
                    }
                    break;
                case 2:
                    ok = 1;
                    break;
            }
            if (ok) {
                func_020decd0((s32) arg0, 0xD);
                func_020dec04((s32) arg0, 2);
            }
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020deb98((s32) arg0) == 0) {
                return;
            }
            func_020dedf8((s32) arg0);
            return;
    }
}
