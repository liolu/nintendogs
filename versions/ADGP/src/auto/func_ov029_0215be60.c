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

void func_ov029_0215c084(void);
void func_02003df8(s32);
void func_0200413c(void);
u16 func_02003a10(void);
void func_02003fb4(s32);
void func_0206bf04(s32, s32, s32);
void func_0206be9c(s32, s32, s32);
void func_0206cfe0(s32, s32, s32);
void func_0207d038(void);
void func_02003efc(void);
void func_02003d00(s32);
void func_02003ab0(s32, s32);
void func_020075b4(void);
void func_020fcb00(void);
void func_0208e124(void);
void func_0208c31c(void);
void func_02090be8(void);
void func_02004280(void);
void func_020068a4(void);
void func_020fcfd8(void);
void func_020fcc10(void);
void func_020fcb28(void);
extern void func_ov029_0215c008(void);
extern void func_ov029_0215bfa4(void);

s32 func_ov029_0215be60(void) {
    volatile s32 sp0;
    volatile s32 sp4;
    s32 var_r6;
    Unk1 *r1;
    s32 c0;
    u16 var_r0;

    var_r6 = 1;
    func_ov029_0215c084();
    func_02003df8(0x1e);
    c0 = 0xc0;
    do {
        func_0200413c();
        r1         = (Unk1 *) (((Obj *) data_ov029_0215c300)->unk_18);
        r1->unk_02 = 0;
        sp0        = c0;
        func_0206cfe0(sp0, r1->unk_04, (*(u16 *) (u8 *) r1) * 8);
        r1         = (Unk1 *) (((Obj *) data_ov029_0215c300)->unk_1c);
        r1->unk_02 = 0;
        sp4        = c0;
        func_0206cfe0(sp4, r1->unk_04, (*(u16 *) (u8 *) r1) * 8);
        func_020fcfd8();
        var_r0 = func_02003a10();
        if (var_r0 != 0) {
            var_r0 = (u16) (data_0214eefc & 8);
            if (var_r0 != 0) {
                var_r6 = 0;
            }
        }
        func_02003fb4(var_r0);
        r1 = (Unk1 *) (((Obj *) data_ov029_0215c300)->unk_18);
        func_0206bf04(r1->unk_04, 0, (*(u16 *) (u8 *) r1) * 8);
        r1 = (Unk1 *) (((Obj *) data_ov029_0215c300)->unk_1c);
        func_0206be9c(r1->unk_04, 0, (*(u16 *) (u8 *) r1) * 8);
        func_020fcc10();
        func_0207d038();
        func_020fcb28();
        func_02003efc();
    } while (var_r6 != 0);
    func_02003d00(0x3c);
    func_02003ab0((s32) func_ov029_0215c008, (s32) func_ov029_0215bfa4);
    func_020075b4();
    func_020fcb00();
    func_0208e124();
    func_0208c31c();
    func_02090be8();
    func_02004280();
    func_020068a4();
    data_ov029_0215c300 = NULL;
    return 0;
}
