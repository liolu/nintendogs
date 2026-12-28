/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

u16 func_0200399c(void);
void func_02003a3c(void *, void *);
void func_02003c8c(s32);
void func_02003d84(s32);
void func_02003e88(void);
void func_02003f40(u16);
void func_020040c8(void);
void func_0200420c(void);
void func_02006830(void);
void func_020fde30(void);
void func_020ff170(s32);
void func_ov026_02156a60(void);
void func_ov026_02156ee8(void);
void func_ov026_02157738(void);
void func_ov026_02157824(void);
extern u8 func_ov026_02156eb4[];
extern u8 func_ov026_02156eb8[];

s32 func_ov026_02156de8(void) {
    s32 r4;
    u16 v;

    r4 = 1;
    func_ov026_02156ee8();
    func_02003d84(0x1E);
    do {
        func_020040c8();
        func_020ff170(*data_ov026_0215898c);
        func_ov026_02156a60();
        func_ov026_02157738();
        v = func_0200399c();
        if (v != 0) {
            v = *(u16 *) &data_02149e3c & 8;
            if (v != 0) {
                v = ((Obj *) &data_02149e3c)->unk_02 & 4;
                if (v != 0) {
                    r4 = 0;
                }
            }
        }
        func_02003f40(v);
        func_02003e88();
    } while (r4 != 0);
    func_02003c8c(0x3C);
    func_02003a3c(func_ov026_02156eb8, func_ov026_02156eb4);
    func_ov026_02157824();
    func_020fde30();
    func_0200420c();
    func_02006830();
    {
        s32 *zero           = 0;
        data_ov026_0215898c = zero;
    }
    return 0;
}
