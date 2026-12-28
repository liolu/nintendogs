/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

u16 func_02003a10(void);
void func_02003ab0(void *, void *);
void func_02003d00(s32);
void func_02003df8(s32);
void func_02003efc(void);
void func_02003fb4(u16);
void func_0200413c(void);
void func_02004280(void);
void func_02006348(s32, s32, s32);
void func_020068a4(void);
void func_0208b768(void);
void func_0208c94c(s32);
void func_0208cf44(void);
void func_0208e124(void);
void func_ov011_0215bf44(void);
void func_ov011_0215c52c(void);
extern u8 func_ov011_0215bf28[];

s32 func_ov011_0215be60(void) {
    s32 r4;
    u16 v;

    r4 = 1;
    func_ov011_0215c52c();
    func_02003df8(0x1E);
    do {
        func_0200413c();
        func_ov011_0215bf44();
        v = func_02003a10();
        if (v != 0) {
            v = data_0214eefc & 8;
            if (v != 0) {
                r4 = 0;
            }
        }
        func_02003fb4(v);
        func_0208c94c(((Obj *) data_ov011_0215d184)->unk_04);
        func_02003efc();
    } while (r4 != 0);
    func_02003d00(0x3C);
    func_02003ab0(func_ov011_0215bf44, func_ov011_0215bf28);
    func_0208e124();
    func_0208b768();
    func_0208cf44();
    func_02004280();
    func_020068a4();
    data_ov011_0215d184 = 0;
    func_02006348(0, 0, 0);
    return 0;
}
