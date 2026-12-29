/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

u16 func_0200399c(void);
void func_02003a3c(void *, void *);
void func_02003c8c(s32);
void func_02003d84(s32);
void func_02003e88(void);
void func_02003f40(u16);
void func_020040c8(void);
void func_0200420c(void);
void func_020062d4(s32, s32, s32);
void func_02006830(void);
void func_020fba94(void);
void func_020fc760(s32);
void func_020fcd54(void);
void func_020fde2c(void);
void func_ov009_02156b44(void);
void func_ov009_0215712c(void);
extern u8 func_ov009_02156b28[];

s32 func_ov009_02156a60(void) {
    s32 r4;
    u16 v;

    r4 = 1;
    func_ov009_0215712c();
    func_02003d84(0x1E);
    do {
        func_020040c8();
        func_ov009_02156b44();
        v = func_0200399c();
        if (v != 0) {
            v = data_02149e3c & 8;
            if (v != 0) {
                r4 = 0;
            }
        }
        func_02003f40(v);
        func_020fc760(((Obj *) data_ov009_02157d84)->unk_04);
        func_02003e88();
    } while (r4 != 0);
    func_02003c8c(0x3C);
    func_02003a3c(func_ov009_02156b44, func_ov009_02156b28);
    func_020fde2c();
    func_020fba94();
    func_020fcd54();
    func_0200420c();
    func_02006830();
    data_ov009_02157d84 = 0;
    func_020062d4(0, 0, 0);
    return 0;
}
