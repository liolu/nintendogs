/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

void func_ov008_02157f58(void);
void func_02003d84(s32);
void func_020040c8(void);
void func_ov008_02156b50(void);
s32 func_0200399c(void);
void func_02003f40(void);
void func_020b043c(void);
void func_0209c4bc(void *, s32, s32);
void func_02003e88(void);
void func_02003c8c(s32);
void func_02003a3c(void *, void *);
void func_020fde30(void);
void func_0200420c(void);
void func_02104f18(void);
void func_02006830(void);
void func_ov008_02156b1c(void);

s32 func_ov008_02156a60(void) {
    s32 flag;
    s32 zero;

    flag = 1;
    func_ov008_02157f58();
    func_02003d84(0x1E);
    zero = 0;
    do {
        func_020040c8();
        func_ov008_02156b50();
        if (func_0200399c() != 0) {
            if ((u16) (*(u16 *) &data_02149e3c & 8) != 0) {
                flag = zero;
            }
        }
        func_02003f40();
        func_020b043c();
        func_0209c4bc(data_ov008_02158440 + 0x18, zero, 0x6000);
        func_02003e88();
    } while (flag != 0);
    func_02003c8c(0x3C);
    func_02003a3c((void *) func_ov008_02156b50, (void *) func_ov008_02156b1c);
    func_020fde30();
    func_0200420c();
    func_02104f18();
    func_02006830();
    *(s32 *) &data_ov008_02158440 = 0;
    return 0;
}
