#include "m2c.h"

extern s32 data_0213a478;
extern s32 data_0213a47c;
extern s32 data_0213a484;
extern s32 data_0213a480;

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

extern u16 data_02149e3c[];
extern void *data_021554ac;
extern void *data_0214b690;
extern void func_0207c888(void *, void *, s32, s32, s32);
void func_0206d60c(void) {
    s32 buf[3];
    u8 *p = (u8 *) data_0214b690;

    switch (((Obj *) p)->unk_08) {
        case 0:
            if ((u16) (*(u16 *) &data_02149e3c[1] & 0x20)) {
                *(u16 *) p -= 0x100;
            }
            if ((u16) (*(u16 *) &data_02149e3c[1] & 0x10)) {
                *(u16 *) p += 0x100;
            }
            if ((u16) (*(u16 *) &data_02149e3c[1] & 0x80)) {
                ((Obj *) p)->unk_04 -= 0x400;
                if (((Obj *) p)->unk_04 < data_0213a478) {
                    ((Obj *) p)->unk_04 = data_0213a478;
                }
            }
            if ((u16) (*(u16 *) &data_02149e3c[1] & 0x40)) {
                ((Obj *) p)->unk_04 += 0x400;
                if (((Obj *) p)->unk_04 > data_0213a47c) {
                    ((Obj *) p)->unk_04 = data_0213a47c;
                }
            }
            if (((Obj *) p)->unk_04 < data_0213a478) {
                ((Obj *) p)->unk_04 = data_0213a478;
            }
            if (((Obj *) p)->unk_04 > data_0213a47c) {
                ((Obj *) p)->unk_04 = data_0213a47c;
            }
            break;
        case 1:
            ((Obj *) p)->unk_04 = data_0213a484;
            break;
        case 2:
            break;
    }
    buf[0] = 0;
    buf[1] = 0;
    buf[2] = 0;
    func_0207c888((u8 *) data_0214b690 + 0xC, buf, data_0213a480 + ((Unk1 *) data_021554ac)->unk_0c, 0, *(u16 *) p);
    ((Unk2 *) data_0214b690)->unk_10 = ((Obj *) p)->unk_04;
}
