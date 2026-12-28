#include "m2c.h"

extern s32 data_0213e8f0;
extern s32 data_0213e8f4;
extern s32 data_0213e8fc;
extern s32 data_0213e8f8;

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
} Unk2;

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s16 unk_08;
} Obj;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Buf;

extern u16 data_0214d5fc[];
extern void *data_02159e78;
extern void *data_021555fc;
extern void func_020b780c(void *, void *, s32, s32, s32);
void func_020a7af4(void) {
    s32 buf[3];
    u8 *p = (u8 *) data_021555fc;

    switch (((Obj *) p)->unk_08) {
        case 0:
            if ((u16) (*(u16 *) &data_0214d5fc[1] & 0x20)) {
                *(u16 *) p -= 0x100;
            }
            if ((u16) (*(u16 *) &data_0214d5fc[1] & 0x10)) {
                *(u16 *) p += 0x100;
            }
            if ((u16) (*(u16 *) &data_0214d5fc[1] & 0x80)) {
                ((Obj *) p)->unk_04 -= 0x400;
                if (((Obj *) p)->unk_04 < data_0213e8f0) {
                    ((Obj *) p)->unk_04 = data_0213e8f0;
                }
            }
            if ((u16) (*(u16 *) &data_0214d5fc[1] & 0x40)) {
                ((Obj *) p)->unk_04 += 0x400;
                if (((Obj *) p)->unk_04 > data_0213e8f4) {
                    ((Obj *) p)->unk_04 = data_0213e8f4;
                }
            }
            if (((Obj *) p)->unk_04 < data_0213e8f0) {
                ((Obj *) p)->unk_04 = data_0213e8f0;
            }
            if (((Obj *) p)->unk_04 > data_0213e8f4) {
                ((Obj *) p)->unk_04 = data_0213e8f4;
            }
            break;
        case 1:
            ((Obj *) p)->unk_04 = data_0213e8fc;
            break;
        case 2:
            break;
    }
    buf[0] = 0;
    buf[1] = 0;
    buf[2] = 0;
    func_020b780c((u8 *) data_021555fc + 0xC, buf, data_0213e8f8 + ((Unk1 *) data_02159e78)->unk_0c, 0, *(u16 *) p);
    ((Unk2 *) data_021555fc)->unk_10 = ((Obj *) p)->unk_04;
}
