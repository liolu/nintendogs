/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

u16 func_0200399c(void);
void func_02003a3c(void *a, void *b);
void func_02003b70(void);
void func_02003cf0(void);
void func_02003e88(void);
void func_02003f40(u16 a);
void func_020040c8(void);
void func_0200420c(void);
void func_02006830(void);
void func_020fba98(void);
void func_020fc334(void);
void func_ov007_02156b0c(void);
void func_ov007_02156e3c(void);
extern void func_ov007_02156b08(void);
extern void func_ov007_02156b0c(void);

s32 func_ov007_02156a60(void) {
    s32 var_r6;
    u16 var_r0;

    var_r6 = 1;
    func_ov007_02156e3c();
    func_02003cf0();
    do {
        func_020040c8();
        func_ov007_02156b0c();
        var_r0 = func_0200399c();
        if (var_r0 != 0) {
            var_r0 = data_02149e3c & 8;
            if (var_r0 != 0) {
                var_r6 = 0;
            }
        }
        func_02003f40(var_r0);
        func_02003e88();
    } while (var_r6 != 0);
    func_02003b70();
    func_02003a3c(func_ov007_02156b0c, func_ov007_02156b08);
    *(volatile u16 *) 0x04000304 |= 0x8000;
    func_020fc334();
    func_020fba98();
    func_0200420c();
    func_02006830();
    data_ov007_02157740 = 0;
    return 0;
}
