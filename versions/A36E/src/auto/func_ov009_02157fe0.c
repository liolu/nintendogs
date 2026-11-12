/* compiler: 1.2/sp2p3 */
#include "m2c.h"

u16 func_02003a00(void);
void func_02003aa0(void *a, void *b);
void func_02003bd4(void);
void func_02003d54(void);
void func_02003eec(void);
void func_02003fa4(u16 a);
void func_0200412c(void);
void func_02004270(void);
void func_02006894(void);
void func_0208963c(void);
void func_02089f88(void);
void func_ov009_0215808c(void);
void func_ov009_021583bc(void);
extern u16 data_0214b47c;
extern s32 data_ov009_02158cc0;
extern void func_ov009_02158088(void);
extern void func_ov009_0215808c(void);

s32 func_ov009_02157fe0(void) {
    s32 var_r6;
    u16 var_r0;

    var_r6 = 1;
    func_ov009_021583bc();
    func_02003d54();
    do {
        func_0200412c();
        func_ov009_0215808c();
        var_r0 = func_02003a00();
        if (var_r0 != 0) {
            var_r0 = data_0214b47c & 8;
            if (var_r0 != 0) {
                var_r6 = 0;
            }
        }
        func_02003fa4(var_r0);
        func_02003eec();
    } while (var_r6 != 0);
    func_02003bd4();
    func_02003aa0(func_ov009_0215808c, func_ov009_02158088);
    *(volatile u16 *) 0x04000304 |= 0x8000;
    func_02089f88();
    func_0208963c();
    func_02004270();
    func_02006894();
    data_ov009_02158cc0 = 0;
    return 0;
}
