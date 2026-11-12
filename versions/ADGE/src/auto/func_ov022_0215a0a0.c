/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u16 data_0214d5fc;
extern s32 *data_ov022_0215a7c0;
void func_ov022_0215a164(void);
void func_ov022_0215a158(void);
void func_ov022_0215a180(void);
u16 func_02003a00(void);
void func_02003aa0(void *a, void *b);
void func_02003cf0(s32 a);
void func_02003de8(s32 a);
void func_02003eec(void);
void func_02003fa4(u16 a);
void func_0200412c(void);
void func_02004270(void);
void func_02006894(void);
void func_020075a4(void);
void func_0207cb18(void);
void func_020c6e68(void);
void func_020c92d8(void);
void func_020ca618(s32 a);

s32 func_ov022_0215a0a0(void) {
    s32 r4;
    u16 r0;

    r4 = 1;
    func_ov022_0215a180();
    func_02003de8(0x1E);
    do {
        func_0200412c();
        func_020ca618(*data_ov022_0215a7c0);
        r0 = func_02003a00();
        if (r0 != 0) {
            r0 = (u16) (data_0214d5fc & 8);
            if (r0 != 0) {
                r4 = 0;
            }
        }
        func_02003fa4(r0);
        func_0207cb18();
        func_02003eec();
    } while (r4 != 0);
    func_02003cf0(0x3C);
    func_02003aa0((void *) func_ov022_0215a164, (void *) func_ov022_0215a158);
    func_020c6e68();
    func_020c92d8();
    func_02004270();
    func_020075a4();
    func_02006894();
    return (s32) (data_ov022_0215a7c0 = 0);
}
