#include "m2c.h"

extern s32 data_0213f1b0;
extern s32 data_0213f1b4;
extern s32 data_0213f1bc;
extern s32 data_0213f1b8;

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

extern u16 data_0214f700[];
extern void *data_0215b878;
extern void *data_021577c4;
extern void func_020a2b68(void *, void *, s32, s32, s32);
void func_02092e50(void) {
    s32 buf[3];
    u8 *p = (u8 *) data_021577c4;

    switch (((Obj *) p)->unk_08) {
        case 0:
            if ((u16) (*(u16 *) &data_0214f700[1] & 0x20)) {
                *(u16 *) p -= 0x100;
            }
            if ((u16) (*(u16 *) &data_0214f700[1] & 0x10)) {
                *(u16 *) p += 0x100;
            }
            if ((u16) (*(u16 *) &data_0214f700[1] & 0x80)) {
                ((Obj *) p)->unk_04 -= 0x400;
                if (((Obj *) p)->unk_04 < data_0213f1b0) {
                    ((Obj *) p)->unk_04 = data_0213f1b0;
                }
            }
            if ((u16) (*(u16 *) &data_0214f700[1] & 0x40)) {
                ((Obj *) p)->unk_04 += 0x400;
                if (((Obj *) p)->unk_04 > data_0213f1b4) {
                    ((Obj *) p)->unk_04 = data_0213f1b4;
                }
            }
            if (((Obj *) p)->unk_04 < data_0213f1b0) {
                ((Obj *) p)->unk_04 = data_0213f1b0;
            }
            if (((Obj *) p)->unk_04 > data_0213f1b4) {
                ((Obj *) p)->unk_04 = data_0213f1b4;
            }
            break;
        case 1:
            ((Obj *) p)->unk_04 = data_0213f1bc;
            break;
        case 2:
            break;
    }
    buf[0] = 0;
    buf[1] = 0;
    buf[2] = 0;
    func_020a2b68((u8 *) data_021577c4 + 0xC, buf, data_0213f1b8 + ((Unk1 *) data_0215b878)->unk_0c, 0, *(u16 *) p);
    ((Unk2 *) data_021577c4)->unk_10 = ((Obj *) p)->unk_04;
}
