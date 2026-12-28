/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x46c];
    u32 unk_46c;
} Obj;

void func_02024f08(void *, s32, s32);
void func_02027644(s32, void *);
s32 func_02028114(void *);
s32 func_0203527c(void *);
s32 func_02035344(void *, s32);
s32 func_02035370(void *, s32);
void func_02037050(void *, s32);
void func_02039028();
void func_ov004_02167260(void *);
typedef struct {
    s32 a, b, c;
} V3;

s32 func_ov004_02166fcc(u8 *arg0, s32 arg1) {
    Obj *a = (Obj *) (arg0);
    s32 v;
    u32 st;
    if (arg1 != 0) {
        st = a->unk_46c;
        switch (st) {
            default:
            case 0:
            case 3:
            case 4:
            case 5:
                func_02039028((u8 *) a);
                func_02027644(arg1, (u8 *) a + 0x278);
                *(V3 *) ((u8 *) a + 0x3B4) = *(V3 *) ((u8 *) a + 0x278);
                if (func_02035344((u8 *) a, 0xD) != 0) {
                    func_02037050((u8 *) a, 0x300);
                }
                if (func_0203527c((u8 *) a) != 0) {
                    func_ov004_02167260((u8 *) a);
                }
                return 0;
            case 1:
            case 2: {
                s32 *p;
                s32 s;
                func_02027644(arg1, (u8 *) a + 0x3B4);
                p  = data_0214b904;
                s  = *p * 0x10DCD + 1;
                *p = s;
                if ((u16) (((u32) (u16) s * 0x50) >> 16) == 0) {
                    func_ov004_02167260((u8 *) a);
                }
                return 1;
            }
            case 6:
                func_02039028(arg0);
                func_02027644(arg1, (u8 *) a + 0x278);
                *(V3 *) ((u8 *) a + 0x3B4) = *(V3 *) ((u8 *) a + 0x278);
                if (func_02035370((u8 *) a, 3) != 0) {
                    func_02037050((u8 *) a, 0x300);
                }
                if (func_0203527c((u8 *) a) != 0) {
                    func_ov004_02167260((u8 *) a);
                }
                return 0;
            case 7:
            case 8:
                func_02039028(arg0);
                func_02027644(arg1, (u8 *) a + 0x278);
                *(V3 *) ((u8 *) a + 0x3B4) = *(V3 *) ((u8 *) a + 0x278);
                if (func_02035370((u8 *) a, 3) != 0) {
                    func_02037050((u8 *) a, 0x300);
                }
                if (a->unk_46c == 7) {
                    v = func_02028114((u8 *) a);
                    func_02024f08((u8 *) a, 1, (s32) (((s64) v * 0x1EB + 0x800) >> 12));
                } else {
                    v = func_02028114((u8 *) a);
                    func_02024f08((u8 *) a, 1, -(s32) (((s64) v * 0x1EB + 0x800) >> 12));
                }
                if (func_0203527c((u8 *) a) != 0) {
                    func_ov004_02167260((u8 *) a);
                }
                return 0;
        }
    }
    return 0;
}
