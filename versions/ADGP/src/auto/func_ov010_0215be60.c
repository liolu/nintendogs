/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

void func_ov010_0215d358(void);
void func_02003df8(s32);
void func_0200413c(void);
void func_ov010_0215bf50(void);
s32 func_02003a10(void);
void func_02003fb4(void);
void func_020806a4(void);
void func_0206b894(void *, s32, s32);
void func_02003efc(void);
void func_02003d00(s32);
void func_02003ab0(void *, void *);
void func_0208e124(void);
void func_02004280(void);
void func_02095788(void);
void func_020068a4(void);
void func_ov010_0215bf1c(void);

s32 func_ov010_0215be60(void) {
    s32 flag;
    s32 zero;

    flag = 1;
    func_ov010_0215d358();
    func_02003df8(0x1E);
    zero = 0;
    do {
        func_0200413c();
        func_ov010_0215bf50();
        if (func_02003a10() != 0) {
            if ((u16) (*(u16 *) &data_0214eefc & 8) != 0) {
                flag = zero;
            }
        }
        func_02003fb4();
        func_020806a4();
        func_0206b894(data_ov010_0215d840 + 0x18, zero, 0x6000);
        func_02003efc();
    } while (flag != 0);
    func_02003d00(0x3C);
    func_02003ab0((void *) func_ov010_0215bf50, (void *) func_ov010_0215bf1c);
    func_0208e124();
    func_02004280();
    func_02095788();
    func_020068a4();
    *(s32 *) &data_ov010_0215d840 = 0;
    return 0;
}
