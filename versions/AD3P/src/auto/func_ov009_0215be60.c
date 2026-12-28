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
void func_0208b768(void);
void func_0208c31c(void);
void func_ov009_0215bf0c(void);
void func_ov009_0215c23c(void);
extern void func_ov009_0215bf08(void);
extern void func_ov009_0215bf0c(void);

s32 func_ov009_0215be60(void) {
    s32 var_r6;
    u16 var_r0;

    var_r6 = 1;
    func_ov009_0215c23c();
    func_02003d64();
    do {
        func_0200413c();
        func_ov009_0215bf0c();
        var_r0 = func_02003a10();
        if (var_r0 != 0) {
            var_r0 = data_0214eefc & 8;
            if (var_r0 != 0) {
                var_r6 = 0;
            }
        }
        func_02003fb4(var_r0);
        func_02003efc();
    } while (var_r6 != 0);
    func_02003be4();
    func_02003ab0(func_ov009_0215bf0c, func_ov009_0215bf08);
    *(volatile u16 *) 0x04000304 |= 0x8000;
    func_0208c31c();
    func_0208b768();
    func_02004280();
    func_020068a4();
    data_ov009_0215cb40 = 0;
    return 0;
}
