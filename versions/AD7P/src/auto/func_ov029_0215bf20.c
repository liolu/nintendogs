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

void func_ov029_0215c144(void);
void func_02003e68(s32);
void func_020041ac(void);
u16 func_02003a80(void);
void func_02004024(s32);
void func_0206bed8(s32, s32, s32);
void func_0206be70(s32, s32, s32);
void func_0206cfb4(s32, s32, s32);
void func_0207d080(void);
void func_02003f6c(void);
void func_02003d70(s32);
void func_02003b20(s32, s32);
void func_02007624(void);
void func_020fcda0(void);
void func_0208e2c0(void);
void func_0208c4b8(void);
void func_02090d84(void);
void func_020042f0(void);
void func_02006914(void);
void func_020fd278(void);
void func_020fceb0(void);
void func_020fcdc8(void);
extern void func_ov029_0215c0c8(void);
extern void func_ov029_0215c064(void);

s32 func_ov029_0215bf20(void) {
    volatile s32 sp0;
    volatile s32 sp4;
    s32 var_r6;
    Unk1 *r1;
    s32 c0;
    u16 var_r0;

    var_r6 = 1;
    func_ov029_0215c144();
    func_02003e68(0x1e);
    c0 = 0xc0;
    do {
        func_020041ac();
        r1         = (Unk1 *) (((Obj *) data_ov029_0215c3c0)->unk_18);
        r1->unk_02 = 0;
        sp0        = c0;
        func_0206cfb4(sp0, r1->unk_04, (*(u16 *) (u8 *) r1) * 8);
        r1         = (Unk1 *) (((Obj *) data_ov029_0215c3c0)->unk_1c);
        r1->unk_02 = 0;
        sp4        = c0;
        func_0206cfb4(sp4, r1->unk_04, (*(u16 *) (u8 *) r1) * 8);
        func_020fd278();
        var_r0 = func_02003a80();
        if (var_r0 != 0) {
            var_r0 = (u16) (data_0214f800 & 8);
            if (var_r0 != 0) {
                var_r6 = 0;
            }
        }
        func_02004024(var_r0);
        r1 = (Unk1 *) (((Obj *) data_ov029_0215c3c0)->unk_18);
        func_0206bed8(r1->unk_04, 0, (*(u16 *) (u8 *) r1) * 8);
        r1 = (Unk1 *) (((Obj *) data_ov029_0215c3c0)->unk_1c);
        func_0206be70(r1->unk_04, 0, (*(u16 *) (u8 *) r1) * 8);
        func_020fceb0();
        func_0207d080();
        func_020fcdc8();
        func_02003f6c();
    } while (var_r6 != 0);
    func_02003d70(0x3c);
    func_02003b20((s32) func_ov029_0215c0c8, (s32) func_ov029_0215c064);
    func_02007624();
    func_020fcda0();
    func_0208e2c0();
    func_0208c4b8();
    func_02090d84();
    func_020042f0();
    func_02006914();
    data_ov029_0215c3c0 = NULL;
    return 0;
}
