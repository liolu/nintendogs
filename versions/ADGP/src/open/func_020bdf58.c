#include "m2c.h"

extern s32 data_021427a8;
extern s32 data_021427ac;
extern s32 data_021427b4;
extern s32 data_021427b0;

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

extern u16 data_0214eefc[];
extern void *data_0215928c;
extern void *data_021592d0;
extern void func_020cdc70(void *, void *, s32, s32, s32);
void func_020bdf58(void) {
    s32 buf[3];
    u8 *p = (u8 *) data_021592d0;

    switch (((Obj *) p)->unk_08) {
        case 0:
            if ((u16) (*(u16 *) &data_0214eefc[1] & 0x20)) {
                *(u16 *) p -= 0x100;
            }
            if ((u16) (*(u16 *) &data_0214eefc[1] & 0x10)) {
                *(u16 *) p += 0x100;
            }
            if ((u16) (*(u16 *) &data_0214eefc[1] & 0x80)) {
                ((Obj *) p)->unk_04 -= 0x400;
                if (((Obj *) p)->unk_04 < data_021427a8) {
                    ((Obj *) p)->unk_04 = data_021427a8;
                }
            }
            if ((u16) (*(u16 *) &data_0214eefc[1] & 0x40)) {
                ((Obj *) p)->unk_04 += 0x400;
                if (((Obj *) p)->unk_04 > data_021427ac) {
                    ((Obj *) p)->unk_04 = data_021427ac;
                }
            }
            if (((Obj *) p)->unk_04 < data_021427a8) {
                ((Obj *) p)->unk_04 = data_021427a8;
            }
            if (((Obj *) p)->unk_04 > data_021427ac) {
                ((Obj *) p)->unk_04 = data_021427ac;
            }
            break;
        case 1:
            ((Obj *) p)->unk_04 = data_021427b4;
            break;
        case 2:
            break;
    }
    buf[0] = 0;
    buf[1] = 0;
    buf[2] = 0;
    func_020cdc70((u8 *) data_021592d0 + 0xC, buf, data_021427b0 + ((Unk1 *) data_0215928c)->unk_0c, 0, *(u16 *) p);
    ((Unk2 *) data_021592d0)->unk_10 = ((Obj *) p)->unk_04;
}
