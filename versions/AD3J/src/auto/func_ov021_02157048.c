/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

typedef struct {
    u16 trig;
    u16 cont;
} Pad;

extern Pad data_02149e3c;
extern s32 *data_ov021_0215738c;

void func_ov021_02157154(void);
void func_02003d84(s32);
void func_020040c8(void);
void func_020ff16c(s32);
s32 func_ov021_02156a60(void);
void func_020821c4(void);
s32 func_0200399c(void);
void func_02003f40(void);
void func_020821c0(void);
void func_02003e88(void);
void func_02003c8c(s32);
void func_02003a3c(void (*)(void), void (*)(void));
void func_02082404(void);
void func_020fde2c(void);
void func_0200420c(void);
void func_02006830(void);
void func_ov021_02157124(void);
void func_ov021_02157118(void);

s32 func_ov021_02157048(void) {
    s32 run = 1;

    func_ov021_02157154();
    func_02003d84(30);
    do {
        func_020040c8();
        func_020ff16c(*data_ov021_0215738c);
        func_ov021_02156a60();
        func_020821c4();
        if (func_0200399c() && (u16) (data_02149e3c.trig & 8) && (u16) (data_02149e3c.cont & 4)) {
            run = 0;
        }
        func_02003f40();
        func_020821c0();
        func_02003e88();
    } while (run);
    func_02003c8c(60);
    func_02003a3c(func_ov021_02157124, func_ov021_02157118);
    func_02082404();
    func_020fde2c();
    func_0200420c();
    func_02006830();
    data_ov021_0215738c = NULL;
    return 0;
}
