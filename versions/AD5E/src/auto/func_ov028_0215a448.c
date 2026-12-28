/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

u16 func_02003a00(void);
void func_02003aa0(void *, void *);
void func_02003cf0(s32);
void func_02003de8(s32);
void func_02003eec(void);
void func_02003fa4(u16);
void func_0200412c(void);
void func_02004270(void);
void func_02006894(void);
void func_020c92d8(void);
void func_020ca618(s32);
void func_ov028_0215a0c0(void);
void func_ov028_0215a548(void);
void func_ov028_0215ad78(void);
void func_ov028_0215ae64(void);
extern u8 func_ov028_0215a514[];
extern u8 func_ov028_0215a518[];

s32 func_ov028_0215a448(void) {
    s32 r4;
    u16 v;

    r4 = 1;
    func_ov028_0215a548();
    func_02003de8(0x1E);
    do {
        func_0200412c();
        func_020ca618(*data_ov028_0215bfcc);
        func_ov028_0215a0c0();
        func_ov028_0215ad78();
        v = func_02003a00();
        if (v != 0) {
            v = *(u16 *) &data_0214d61c & 8;
            if (v != 0) {
                v = ((Obj *) &data_0214d61c)->unk_02 & 4;
                if (v != 0) {
                    r4 = 0;
                }
            }
        }
        func_02003fa4(v);
        func_02003eec();
    } while (r4 != 0);
    func_02003cf0(0x3C);
    func_02003aa0(func_ov028_0215a518, func_ov028_0215a514);
    func_ov028_0215ae64();
    func_020c92d8();
    func_02004270();
    func_02006894();
    {
        s32 *zero           = 0;
        data_ov028_0215bfcc = zero;
    }
    return 0;
}
