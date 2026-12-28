/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

u16 func_02003a80(void);
void func_02003b20(void *a, void *b);
void func_02003c54(void);
void func_02003dd4(void);
void func_02003f6c(void);
void func_02004024(u16 a);
void func_020041ac(void);
void func_020042f0(void);
void func_02006914(void);
void func_0208b904(void);
void func_0208c4b8(void);
void func_ov009_0215bfcc(void);
void func_ov009_0215c2fc(void);
extern void func_ov009_0215bfc8(void);
extern void func_ov009_0215bfcc(void);

s32 func_ov009_0215bf20(void) {
    s32 var_r6;
    u16 var_r0;

    var_r6 = 1;
    func_ov009_0215c2fc();
    func_02003dd4();
    do {
        func_020041ac();
        func_ov009_0215bfcc();
        var_r0 = func_02003a80();
        if (var_r0 != 0) {
            var_r0 = data_0214f800 & 8;
            if (var_r0 != 0) {
                var_r6 = 0;
            }
        }
        func_02004024(var_r0);
        func_02003f6c();
    } while (var_r6 != 0);
    func_02003c54();
    func_02003b20(func_ov009_0215bfcc, func_ov009_0215bfc8);
    *(volatile u16 *) 0x04000304 |= 0x8000;
    func_0208c4b8();
    func_0208b904();
    func_020042f0();
    func_02006914();
    data_ov009_0215cc00 = 0;
    return 0;
}
