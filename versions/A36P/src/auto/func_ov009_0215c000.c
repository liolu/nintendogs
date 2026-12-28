/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

u16 func_02003a10(void);
void func_02003ab0(void *a, void *b);
void func_02003be4(void);
void func_02003d64(void);
void func_02003efc(void);
void func_02003fb4(u16 a);
void func_0200413c(void);
void func_02004280(void);
void func_020068a4(void);
void func_0208b9b0(void);
void func_0208c564(void);
void func_ov009_0215c0ac(void);
void func_ov009_0215c3dc(void);
extern void func_ov009_0215c0a8(void);
extern void func_ov009_0215c0ac(void);

s32 func_ov009_0215c000(void) {
    s32 var_r6;
    u16 var_r0;

    var_r6 = 1;
    func_ov009_0215c3dc();
    func_02003d64();
    do {
        func_0200413c();
        func_ov009_0215c0ac();
        var_r0 = func_02003a10();
        if (var_r0 != 0) {
            var_r0 = data_0214efdc & 8;
            if (var_r0 != 0) {
                var_r6 = 0;
            }
        }
        func_02003fb4(var_r0);
        func_02003efc();
    } while (var_r6 != 0);
    func_02003be4();
    func_02003ab0(func_ov009_0215c0ac, func_ov009_0215c0a8);
    *(volatile u16 *) 0x04000304 |= 0x8000;
    func_0208c564();
    func_0208b9b0();
    func_02004280();
    func_020068a4();
    data_ov009_0215cce0 = 0;
    return 0;
}
