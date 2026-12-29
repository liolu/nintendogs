/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

void func_ov020_02156b24(void);
void func_ov020_02156b18(void);
void func_ov020_02156b40(void);
u16 func_0200399c(void);
void func_02003a3c(void *a, void *b);
void func_02003c8c(s32 a);
void func_02003d84(s32 a);
void func_02003e88(void);
void func_02003f40(u16 a);
void func_020040c8(void);
void func_0200420c(void);
void func_02006830(void);
void func_02007420(void);
void func_020acdd4(void);
void func_020fba94(void);
void func_020fde2c(void);
void func_020ff16c(s32 a);

s32 func_ov020_02156a60(void) {
    s32 r4;
    u16 r0;

    r4 = 1;
    func_ov020_02156b40();
    func_02003d84(0x1E);
    do {
        func_020040c8();
        func_020ff16c(*data_ov020_02157180);
        r0 = func_0200399c();
        if (r0 != 0) {
            r0 = (u16) (data_02149e3c & 8);
            if (r0 != 0) {
                r4 = 0;
            }
        }
        func_02003f40(r0);
        func_020acdd4();
        func_02003e88();
    } while (r4 != 0);
    func_02003c8c(0x3C);
    func_02003a3c((void *) func_ov020_02156b24, (void *) func_ov020_02156b18);
    func_020fba94();
    func_020fde2c();
    func_0200420c();
    func_02007420();
    func_02006830();
    return (s32) (data_ov020_02157180 = 0);
}
