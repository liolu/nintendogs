/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
} Unk4;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x18];
    s32 unk_1c;
    s32 unk_20;
    s32 unk_24;
    u8 *unk_28;
    u8 *unk_2c;
} Unk3;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
} Unk2;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    u8 unk_0c[0x8];
    s32 unk_14;
    u8 unk_18[0xc];
    s32 unk_24;
    u8 *unk_28;
    u8 *unk_2c;
} Unk1;

typedef struct {
    u8 unk_00[0x2c];
    u8 *unk_2c;
} Obj;

void func_ov006_02162234(void *);
s32 func_02044a54(void);
void func_0206862c(void *, void *, void *);

void func_ov006_0216211c(Obj *arg0) {
    Unk1 *r5;
    Unk3 *q;
    Unk2 *p4;
    Unk4 *p;
    s64 pq;
    s32 val;
    s32 ret;

    r5 = (Unk1 *) (arg0->unk_2c);
    func_ov006_02162234((u8 *) arg0);
    if (*(s32 *) (u8 *) r5 == 1) {
        r5->unk_14 = r5->unk_14 - 0x52;
        if (r5->unk_08 + r5->unk_14 <= 0) {
            r5->unk_14 = 0;
        } else {
            func_0206862c((u8 *) r5 + 4, (u8 *) r5 + 0x10, (u8 *) r5 + 4);
        }
        if (r5->unk_24 > 0) {
            r5->unk_24 = r5->unk_24 - 1;
            if (r5->unk_24 == 0) {
                q                  = (Unk3 *) (arg0->unk_2c);
                ret                = func_02044a54();
                pq                 = (s64) ret * 0x1800 + 0x800;
                val                = (s32) (pq >> 12);
                p4                 = (Unk2 *) ((u8 *) q + 4);
                *(s32 *) (u8 *) p4 = 0;
                p4->unk_04         = val;
                p4->unk_08         = 0;
                func_0206862c(q->unk_28 + 0x30, (u8 *) p4, q->unk_2c + 0x30);
                p                 = (Unk4 *) ((u8 *) q + 0x10);
                *(s32 *) (u8 *) p = 0;
                p->unk_04         = 0;
                p->unk_08         = 0;
                q->unk_00         = 0;
                q->unk_1c         = 0;
                q->unk_20         = 0;
                q->unk_24         = 0;
            }
        }
    }
    func_0206862c(r5->unk_28 + 0x30, (u8 *) r5 + 4, r5->unk_2c + 0x30);
}
