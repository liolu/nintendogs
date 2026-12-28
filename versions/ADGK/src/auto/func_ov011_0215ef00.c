/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

u16 func_02086b44(void);
void func_02086be4(void *, void *);
void func_02086e34(s32);
void func_02086f2c(s32);
void func_02087030(void);
void func_020870e8(u16);
void func_02087270(void);
void func_020873b4(void);
void func_0208947c(s32, s32, s32);
void func_020899d8(void);
void func_0208c374(void);
void func_0208d440(s32);
void func_0208da38(void);
void func_0208eb6c(void);
void func_ov011_0215efe4(void);
void func_ov011_0215f5cc(void);
extern u8 func_ov011_0215efc8[];

s32 func_ov011_0215ef00(void) {
    s32 r4;
    u16 v;

    r4 = 1;
    func_ov011_0215f5cc();
    func_02086f2c(0x1E);
    do {
        func_02087270();
        func_ov011_0215efe4();
        v = func_02086b44();
        if (v != 0) {
            v = data_0215ae48 & 8;
            if (v != 0) {
                r4 = 0;
            }
        }
        func_020870e8(v);
        func_0208d440(((Obj *) data_ov011_02160224)->unk_04);
        func_02087030();
    } while (r4 != 0);
    func_02086e34(0x3C);
    func_02086be4(func_ov011_0215efe4, func_ov011_0215efc8);
    func_0208eb6c();
    func_0208c374();
    func_0208da38();
    func_020873b4();
    func_020899d8();
    data_ov011_02160224 = 0;
    func_0208947c(0, 0, 0);
    return 0;
}
