/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Unk3;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x1c];
    u8 unk_a5;
    u8 unk_a6[0x3be];
    s32 unk_464;
    s32 unk_468;
    s32 unk_46c;
} Unk2;

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    u8 *unk_18;
    u8 *unk_1c;
} Obj;

typedef struct T3 {
    s32 a;
    s32 b;
    s32 c;
} T3;

typedef struct T5 {
    s32 w[5];
} T5;

void *func_0200c508(s32, s32);
void func_0203949c(void *);
s32 func_020374c0(void *, s32);
s32 func_02028194(void *);
s32 func_02022e84(void *, s32);
void func_02029574(void *);
void func_020381a8(void *, s32);
void func_02042554(s8);
s32 func_0202fd30(void *);
extern u8 *data_0214fb80;
extern T5 data_ov003_0219a604;

void func_ov003_0218e794(void *arg0) {
    Unk2 *a;
    Unk1 *q;
    Unk3 *p4;
    u8 *e;
    T5 arr;
    s32 r6;
    s32 k;

    a = (Unk2 *) arg0;
    q = (Unk1 *) func_0200c508(0xE, 0);
    if ((u8 *) q != NULL) {
        p4 = (Unk3 *) (((Obj *) data_0214fb80)->unk_18 + (s16) (q->unk_20) * 0x24);
        if ((u8 *) p4 != NULL) {
            k = *(s16 *) (u8 *) p4;
            e = ((Obj *) data_0214fb80)->unk_1c + (s16) (k + a->unk_464) * 0x44;
            if (e != NULL) {
                *(T3 *) ((u8 *) a + 0x26C) = *(T3 *) e;
                func_0203949c(arg0);
                r6 = func_020374c0(arg0, 0x102);
                if (r6 < (func_02028194(arg0) << 6)) {
                    a->unk_464 = a->unk_464 + 1;
                    if (a->unk_464 >= p4->unk_02) {
                        a->unk_464 = 0;
                    }
                }
            }
        }
    }
    arr = data_ov003_0219a604;
    if (func_02022e84(arg0, 0x4E) != 0) {
        a->unk_468 = a->unk_a5;
        a->unk_46c = 0xB4 - (a->unk_a5 * 0x1E);
        func_02029574(arg0);
    }
    func_020381a8(arg0, arr.w[a->unk_468]);
    a->unk_46c = a->unk_46c - 1;
    if (a->unk_46c > 0) {
        return;
    }
    func_02042554(a->unk_88);
    if (func_02022e84(arg0, 0x4E) != 0) {
        func_02029574(arg0);
    }
    func_0202fd30(arg0);
}
