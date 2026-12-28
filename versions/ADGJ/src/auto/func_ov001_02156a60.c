/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_ov001_02156b30(void);
void func_02003d84(s32);
void func_020040c8(void);
void func_ov001_02157018(void);
void func_020dee00(void);
s32 func_ov001_02156df4(void);
void func_02003f40(void);
void func_ov001_02156e08(void);
void func_020dea40(void);
void func_020acdd4(void);
void func_020de958(void);
void func_02003e88(void);
void func_02003a3c(void *, void *);
void func_02007420(void);
void func_0200420c(void);
void func_02006830(void);
void func_021005f4(void);
void func_020ea17c(void);
void func_020de930(void);
extern void func_ov001_02156b14(void);
extern void func_ov001_02156af0(void);

s32 func_ov001_02156a60(void) {
    s32 r5;
    s32 r4;

    r5 = 1;
    func_ov001_02156b30();
    func_02003d84(0x1E);
    r4 = 0;
    do {
        func_020040c8();
        func_ov001_02157018();
        func_020dee00();
        if (func_ov001_02156df4() != 0) {
            r5 = r4;
        }
        func_02003f40();
        func_ov001_02156e08();
        func_020dea40();
        func_020acdd4();
        func_020de958();
        func_02003e88();
    } while (r5 != 0);
    func_02003a3c((void *) func_ov001_02156b14, (void *) func_ov001_02156af0);
    func_02007420();
    func_0200420c();
    func_02006830();
    func_021005f4();
    func_020ea17c();
    func_020de930();
    return 0;
}
