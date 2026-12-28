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

s32 func_0207f4fc(void);                            /* extern */
void func_020660a8(void);                           /* extern */
void func_02087d10(void *);                         /* extern */
s32 func_02087c50(void *, char *, s32);             /* extern */
void func_02087800(void *, void *, s32);            /* extern */
s32 func_02087b40(void *, s32, s32, s32, s32, s32, void *, void *); /* extern */
extern M2C_UNK func_02088bc4;
extern M2C_UNK func_02088bcc;
extern M2C_UNK func_02088bd4;
extern M2C_UNK func_02088c64;
extern M2C_UNK func_02088c6c;

extern RomRegion data_02155f64;
extern RomRegion data_02155f6c;

#pragma opt_propagation off
void func_02088a24(u32 dma_no) {
    RomRegion *arm9;
    RomRegion *arm7;

    data_02155f60        = dma_no;
    data_02155f5c        = func_0207f4fc();
    data_02155f64.offset = 0;
    data_02155f64.length = 0;
    data_02155f6c.offset = 0;
    data_02155f6c.length = 0;
    func_020660a8();
    func_02087d10(&data_02155f74);
    func_02087c50(&data_02155f74, data_0213e7f4, 3);
    if (*(volatile u16 *) 0x027FFC40 == 2) {
        data_02155f64.offset = -1;
        data_02155f64.length = 0;
        data_02155f6c.offset = -1;
        data_02155f6c.length = 0;
        func_02087800(&data_02155f74, &func_02088bc4, -1);
        func_02087b40(&data_02155f74, 0, 0, 0, 0, 0, &func_02088bcc, &func_02088c64);
        return;
    }
    arm9 = &ROM_HEADER->arm9Overlays;
    arm7 = &ROM_HEADER->arm7Overlays;
    func_02087800(&data_02155f74, &func_02088bd4, 0x602);
    if (arm9->offset == -1 || arm9->offset == 0) {
        return;
    }
    if (arm7->offset == -1 || arm7->offset == 0) {
        return;
    }
    func_02087b40(&data_02155f74, 0, arm7->offset, arm7->length, arm9->offset, arm9->length, &func_02088c6c, &func_02088c64);
}
