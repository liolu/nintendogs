/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov024_0215c000 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u16 trig;
    u16 cont;
} Pad;

extern Pad data_02149e3c;
extern s16 data_ov021_02157384;
extern s16 data_ov021_02157388;

s32 func_02086e38(void);
s32 func_02086e5c(void);
s32 func_02086b38(void);
s32 func_020823b0(void);
s32 func_02082368(void);
s32 func_02086c24(void);
void func_02082248(void);
void func_0208221c(void);
void func_020821bc(void);
s32 func_02086d40(void);
void func_ov021_02156d4c(void);
void func_ov021_02156e00(void);
void func_ov021_02156eb8(s32);

s32 func_ov021_02156a60(void) {
    s32 done;

    switch (data_ov021_02157388) {
        case 0:
            if (func_02086e38() && (u16) (data_02149e3c.trig & 1)) {
                func_ov021_02156eb8(1);
            }
            break;
        case 1:
            if (func_02086e5c()) {
                if ((u16) (data_02149e3c.trig & 1)) {
                    func_ov021_02156eb8(3);
                } else if ((u16) (data_02149e3c.trig & 2)) {
                    func_ov021_02156eb8(9);
                }
            }
            break;
        case 3:
            func_ov021_02156e00();
            break;
        case 4:
            func_ov021_02156d4c();
            break;
        case 5:
            if (func_02086b38()) {
                func_ov021_02156eb8(6);
            } else if (func_020823b0()) {
                func_ov021_02156eb8(8);
            }
            break;
        case 6:
            done = 0;
            if (func_020823b0()) {
                done = 1;
            }
            if (--data_ov021_02157384 < 0 || done) {
                func_ov021_02156eb8(7);
            }
            break;
        case 7:
            if (func_02082368() && (u16) (data_02149e3c.trig & 1)) {
                func_ov021_02156eb8(0);
            }
            break;
        case 8:
            if (func_02082368()) {
                if ((u16) (data_02149e3c.trig & 1)) {
                    func_ov021_02156eb8(3);
                } else if ((u16) (data_02149e3c.trig & 2)) {
                    func_ov021_02156eb8(0);
                }
            }
            break;
        case 9:
            if (func_02086c24()) {
                func_ov021_02156eb8(10);
                break;
            }
            if ((u16) (data_02149e3c.trig & 2)) {
                func_ov021_02156eb8(2);
            }
            if (func_020823b0()) {
                func_02082248();
            }
            break;
        case 10:
            done = 0;
            if (func_020823b0()) {
                done = 1;
            }
            if (--data_ov021_02157384 < 0 || done) {
                func_ov021_02156eb8(11);
            }
            break;
        case 11:
            if (func_02082368() && (u16) (data_02149e3c.trig & 1)) {
                func_ov021_02156eb8(0);
            }
            break;
        case 2:
            if (func_02082368() && (u16) (data_02149e3c.trig & 1)) {
                func_ov021_02156eb8(0);
            }
            break;
    }
    if ((u16) (data_02149e3c.trig & 8)) {
        data_ov021_02157388 = 2;
        func_0208221c();
    }
    func_020821bc();
    return func_02086d40();
}
