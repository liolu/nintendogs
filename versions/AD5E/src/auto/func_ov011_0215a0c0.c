/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

u16 func_02003a00(void);
void func_02003aa0(void *, void *);
void func_02003cf0(s32);
void func_02003de8(s32);
void func_02003eec(void);
void func_02003fa4(u16);
void func_0200412c(void);
void func_02004270(void);
void func_02006338(s32, s32, s32);
void func_02006894(void);
void func_020c6e68(void);
void func_020c7bb0(s32);
void func_020c81a4(void);
void func_020c92d8(void);
void func_ov011_0215a1a4(void);
void func_ov011_0215a78c(void);
extern u8 func_ov011_0215a188[];

s32 func_ov011_0215a0c0(void) {
    s32 r4;
    u16 v;

    r4 = 1;
    func_ov011_0215a78c();
    func_02003de8(0x1E);
    do {
        func_0200412c();
        func_ov011_0215a1a4();
        v = func_02003a00();
        if (v != 0) {
            v = data_0214d61c & 8;
            if (v != 0) {
                r4 = 0;
            }
        }
        func_02003fa4(v);
        func_020c7bb0(((Obj *) data_ov011_0215b3e4)->unk_04);
        func_02003eec();
    } while (r4 != 0);
    func_02003cf0(0x3C);
    func_02003aa0(func_ov011_0215a1a4, func_ov011_0215a188);
    func_020c92d8();
    func_020c6e68();
    func_020c81a4();
    func_02004270();
    func_02006894();
    data_ov011_0215b3e4 = 0;
    func_02006338(0, 0, 0);
    return 0;
}
