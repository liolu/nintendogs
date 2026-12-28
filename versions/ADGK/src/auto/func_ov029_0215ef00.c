/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    u8 *unk_18;
    u8 *unk_1c;
} Obj;

void func_ov029_0215f124(void);
void func_02086f2c(s32);
void func_02087270(void);
u16 func_02086b44(void);
void func_020870e8(s32);
void func_02066f38(s32, s32, s32);
void func_02066ed0(s32, s32, s32);
void func_02068014(s32, s32, s32);
void func_020780e0(void);
void func_02087030(void);
void func_02086e34(s32);
void func_02086be4(s32, s32);
void func_0208a6e8(void);
void func_020fdb14(void);
void func_0208eb6c(void);
void func_0208ce94(void);
void func_02091c64(void);
void func_020873b4(void);
void func_020899d8(void);
void func_020fdfec(void);
void func_020fdc24(void);
void func_020fdb3c(void);
extern void func_ov029_0215f0a8(void);
extern void func_ov029_0215f044(void);

s32 func_ov029_0215ef00(void) {
    volatile s32 sp0;
    volatile s32 sp4;
    s32 var_r6;
    Unk1 *r1;
    s32 c0;
    u16 var_r0;

    var_r6 = 1;
    func_ov029_0215f124();
    func_02086f2c(0x1e);
    c0 = 0xc0;
    do {
        func_02087270();
        r1         = (Unk1 *) (((Obj *) data_ov029_0215f3a0)->unk_18);
        r1->unk_02 = 0;
        sp0        = c0;
        func_02068014(sp0, r1->unk_04, (*(u16 *) (u8 *) r1) * 8);
        r1         = (Unk1 *) (((Obj *) data_ov029_0215f3a0)->unk_1c);
        r1->unk_02 = 0;
        sp4        = c0;
        func_02068014(sp4, r1->unk_04, (*(u16 *) (u8 *) r1) * 8);
        func_020fdfec();
        var_r0 = func_02086b44();
        if (var_r0 != 0) {
            var_r0 = (u16) (data_0215ae48 & 8);
            if (var_r0 != 0) {
                var_r6 = 0;
            }
        }
        func_020870e8(var_r0);
        r1 = (Unk1 *) (((Obj *) data_ov029_0215f3a0)->unk_18);
        func_02066f38(r1->unk_04, 0, (*(u16 *) (u8 *) r1) * 8);
        r1 = (Unk1 *) (((Obj *) data_ov029_0215f3a0)->unk_1c);
        func_02066ed0(r1->unk_04, 0, (*(u16 *) (u8 *) r1) * 8);
        func_020fdc24();
        func_020780e0();
        func_020fdb3c();
        func_02087030();
    } while (var_r6 != 0);
    func_02086e34(0x3c);
    func_02086be4((s32) func_ov029_0215f0a8, (s32) func_ov029_0215f044);
    func_0208a6e8();
    func_020fdb14();
    func_0208eb6c();
    func_0208ce94();
    func_02091c64();
    func_020873b4();
    func_020899d8();
    data_ov029_0215f3a0 = NULL;
    return 0;
}
