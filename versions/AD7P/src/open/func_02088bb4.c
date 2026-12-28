#include "m2c.h"

#include "globals.h"

typedef struct {
    u32 offset;
    u32 length;
} RomRegion;

typedef struct {
    u8 unk_00[0x40];
    RomRegion arm9Overlays;
    RomRegion arm7Overlays;
} RomHeader;

#define ROM_HEADER ((RomHeader *) 0x027FFE00)

s32 func_0207f56c(void);                            /* extern */
void func_02065f94(void);                           /* extern */
void func_02087fe0(void *);                         /* extern */
s32 func_02087ed0(void *, char *, s32);             /* extern */
void func_02087aa0(void *, void *, s32);            /* extern */
s32 func_02087dc0(void *, s32, s32, s32, s32, s32, void *, void *); /* extern */
extern M2C_UNK func_02088d54;
extern M2C_UNK func_02088d5c;
extern M2C_UNK func_02088d64;
extern M2C_UNK func_02088df4;
extern M2C_UNK func_02088dfc;

extern RomRegion data_021567ec;
extern RomRegion data_021567f4;

#pragma opt_propagation off
void func_02088bb4(u32 dma_no) {
    RomRegion *arm9;
    RomRegion *arm7;

    data_021567e8        = dma_no;
    data_021567e4        = func_0207f56c();
    data_021567ec.offset = 0;
    data_021567ec.length = 0;
    data_021567f4.offset = 0;
    data_021567f4.length = 0;
    func_02065f94();
    func_02087fe0(&data_021567fc);
    func_02087ed0(&data_021567fc, data_0213f088, 3);
    if (*(volatile u16 *) 0x027FFC40 == 2) {
        data_021567ec.offset = -1;
        data_021567ec.length = 0;
        data_021567f4.offset = -1;
        data_021567f4.length = 0;
        func_02087aa0(&data_021567fc, &func_02088d54, -1);
        func_02087dc0(&data_021567fc, 0, 0, 0, 0, 0, &func_02088d5c, &func_02088df4);
        return;
    }
    arm9 = &ROM_HEADER->arm9Overlays;
    arm7 = &ROM_HEADER->arm7Overlays;
    func_02087aa0(&data_021567fc, &func_02088d64, 0x602);
    if (arm9->offset == -1 || arm9->offset == 0) {
        return;
    }
    if (arm7->offset == -1 || arm7->offset == 0) {
        return;
    }
    func_02087dc0(&data_021567fc, 0, arm7->offset, arm7->length, arm9->offset, arm9->length, &func_02088dfc, &func_02088df4);
}
