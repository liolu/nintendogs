/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

void func_ov010_0215d4f8(void);
void func_02003df8(s32);
void func_0200413c(void);
void func_ov010_0215c0f0(void);
s32 func_02003a10(void);
void func_02003fb4(void);
void func_02080074(void);
void func_0206b0a4(void *, s32, s32);
void func_02003efc(void);
void func_02003d00(s32);
void func_02003ab0(void *, void *);
void func_0208e36c(void);
void func_02004280(void);
void func_020959d0(void);
void func_020068a4(void);
void func_ov010_0215c0bc(void);

s32 func_ov010_0215c000(void) {
    s32 flag;
    s32 zero;

    flag = 1;
    func_ov010_0215d4f8();
    func_02003df8(0x1E);
    zero = 0;
    do {
        func_0200413c();
        func_ov010_0215c0f0();
        if (func_02003a10() != 0) {
            if ((u16) (*(u16 *) &data_0214efdc & 8) != 0) {
                flag = zero;
            }
        }
        func_02003fb4();
        func_02080074();
        func_0206b0a4(data_ov010_0215d9e0 + 0x18, zero, 0x6000);
        func_02003efc();
    } while (flag != 0);
    func_02003d00(0x3C);
    func_02003ab0((void *) func_ov010_0215c0f0, (void *) func_ov010_0215c0bc);
    func_0208e36c();
    func_02004280();
    func_020959d0();
    func_020068a4();
    *(s32 *) &data_ov010_0215d9e0 = 0;
    return 0;
}
