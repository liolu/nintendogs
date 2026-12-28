/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

u16 func_02086b44(void);
void func_02086be4(void *, void *);
void func_02086e34(s32);
void func_02086f2c(s32);
void func_02087030(void);
void func_020870e8(u16);
void func_02087270(void);
void func_020873b4(void);
void func_020899d8(void);
void func_0208eb6c(void);
void func_0208feac(s32);
void func_ov028_0215ef00(void);
void func_ov028_0215f388(void);
void func_ov028_0215fbb8(void);
void func_ov028_0215fca4(void);
extern u8 func_ov028_0215f354[];
extern u8 func_ov028_0215f358[];

s32 func_ov028_0215f288(void) {
    s32 r4;
    u16 v;

    r4 = 1;
    func_ov028_0215f388();
    func_02086f2c(0x1E);
    do {
        func_02087270();
        func_0208feac(*data_ov028_02160e0c);
        func_ov028_0215ef00();
        func_ov028_0215fbb8();
        v = func_02086b44();
        if (v != 0) {
            v = *(u16 *) &data_0215ae48 & 8;
            if (v != 0) {
                v = ((Obj *) &data_0215ae48)->unk_02 & 4;
                if (v != 0) {
                    r4 = 0;
                }
            }
        }
        func_020870e8(v);
        func_02087030();
    } while (r4 != 0);
    func_02086e34(0x3C);
    func_02086be4(func_ov028_0215f358, func_ov028_0215f354);
    func_ov028_0215fca4();
    func_0208eb6c();
    func_020873b4();
    func_020899d8();
    {
        s32 *zero           = 0;
        data_ov028_02160e0c = zero;
    }
    return 0;
}
