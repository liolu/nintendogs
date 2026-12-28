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

void func_ov029_0215c224(void);
void func_02003df8(s32);
void func_0200413c(void);
u16 func_02003a10(void);
void func_02003fb4(s32);
void func_0206b714(s32, s32, s32);
void func_0206b6ac(s32, s32, s32);
void func_0206c7f0(s32, s32, s32);
void func_0207c990(void);
void func_02003efc(void);
void func_02003d00(s32);
void func_02003ab0(s32, s32);
void func_020075b4(void);
void func_020fcaa4(void);
void func_0208e36c(void);
void func_0208c564(void);
void func_02090e30(void);
void func_02004280(void);
void func_020068a4(void);
void func_020fcf7c(void);
void func_020fcbb4(void);
void func_020fcacc(void);
extern void func_ov029_0215c1a8(void);
extern void func_ov029_0215c144(void);

s32 func_ov029_0215c000(void) {
    volatile s32 sp0;
    volatile s32 sp4;
    s32 var_r6;
    Unk1 *r1;
    s32 c0;
    u16 var_r0;

    var_r6 = 1;
    func_ov029_0215c224();
    func_02003df8(0x1e);
    c0 = 0xc0;
    do {
        func_0200413c();
        r1         = (Unk1 *) (((Obj *) data_ov029_0215c4a0)->unk_18);
        r1->unk_02 = 0;
        sp0        = c0;
        func_0206c7f0(sp0, r1->unk_04, (*(u16 *) (u8 *) r1) * 8);
        r1         = (Unk1 *) (((Obj *) data_ov029_0215c4a0)->unk_1c);
        r1->unk_02 = 0;
        sp4        = c0;
        func_0206c7f0(sp4, r1->unk_04, (*(u16 *) (u8 *) r1) * 8);
        func_020fcf7c();
        var_r0 = func_02003a10();
        if (var_r0 != 0) {
            var_r0 = (u16) (data_0214efdc & 8);
            if (var_r0 != 0) {
                var_r6 = 0;
            }
        }
        func_02003fb4(var_r0);
        r1 = (Unk1 *) (((Obj *) data_ov029_0215c4a0)->unk_18);
        func_0206b714(r1->unk_04, 0, (*(u16 *) (u8 *) r1) * 8);
        r1 = (Unk1 *) (((Obj *) data_ov029_0215c4a0)->unk_1c);
        func_0206b6ac(r1->unk_04, 0, (*(u16 *) (u8 *) r1) * 8);
        func_020fcbb4();
        func_0207c990();
        func_020fcacc();
        func_02003efc();
    } while (var_r6 != 0);
    func_02003d00(0x3c);
    func_02003ab0((s32) func_ov029_0215c1a8, (s32) func_ov029_0215c144);
    func_020075b4();
    func_020fcaa4();
    func_0208e36c();
    func_0208c564();
    func_02090e30();
    func_02004280();
    func_020068a4();
    data_ov029_0215c4a0 = NULL;
    return 0;
}
