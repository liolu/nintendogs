/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

void func_ov010_0215d358(void);
void func_02003e68(s32);
void func_020041ac(void);
void func_ov010_0215bf50(void);
s32 func_02003a80(void);
void func_02004024(void);
void func_020808d4(void);
void func_0206b868(void *, s32, s32);
void func_02003f6c(void);
void func_02003d70(s32);
void func_02003b20(void *, void *);
void func_020b4e54(void);
void func_020042f0(void);
void func_020bc580(void);
void func_02006914(void);
void func_ov010_0215bf1c(void);

s32 func_ov010_0215be60(void) {
    s32 flag;
    s32 zero;

    flag = 1;
    func_ov010_0215d358();
    func_02003e68(0x1E);
    zero = 0;
    do {
        func_020041ac();
        func_ov010_0215bf50();
        if (func_02003a80() != 0) {
            if ((u16) (*(u16 *) &data_0214f700 & 8) != 0) {
                flag = zero;
            }
        }
        func_02004024();
        func_020808d4();
        func_0206b868(data_ov010_0215d840 + 0x18, zero, 0x6000);
        func_02003f6c();
    } while (flag != 0);
    func_02003d70(0x3C);
    func_02003b20((void *) func_ov010_0215bf50, (void *) func_ov010_0215bf1c);
    func_020b4e54();
    func_020042f0();
    func_020bc580();
    func_02006914();
    *(s32 *) &data_ov010_0215d840 = 0;
    return 0;
}
