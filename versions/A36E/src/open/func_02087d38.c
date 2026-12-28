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

s32 func_0207e784(void);                            /* extern */
void func_02065450(void);                           /* extern */
void func_02087098(void *);                         /* extern */
s32 func_02086fd8(void *, char *, s32);             /* extern */
void func_02086b88(void *, void *, s32);            /* extern */
s32 func_02086ec8(void *, s32, s32, s32, s32, s32, void *, void *); /* extern */
extern M2C_UNK func_02087ed8;
extern M2C_UNK func_02087ee0;
extern M2C_UNK func_02087ee8;
extern M2C_UNK func_02087f78;
extern M2C_UNK func_02087f80;

extern RomRegion data_02152044;
extern RomRegion data_0215204c;

#pragma opt_propagation off
void func_02087d38(u32 dma_no) {
    RomRegion *arm9;
    RomRegion *arm7;

    data_02152040        = dma_no;
    data_0215203c        = func_0207e784();
    data_02152044.offset = 0;
    data_02152044.length = 0;
    data_0215204c.offset = 0;
    data_0215204c.length = 0;
    func_02065450();
    func_02087098(&data_02152054);
    func_02086fd8(&data_02152054, data_0213b478, 3);
    if (*(volatile u16 *) 0x027FFC40 == 2) {
        data_02152044.offset = -1;
        data_02152044.length = 0;
        data_0215204c.offset = -1;
        data_0215204c.length = 0;
        func_02086b88(&data_02152054, &func_02087ed8, -1);
        func_02086ec8(&data_02152054, 0, 0, 0, 0, 0, &func_02087ee0, &func_02087f78);
        return;
    }
    arm9 = &ROM_HEADER->arm9Overlays;
    arm7 = &ROM_HEADER->arm7Overlays;
    func_02086b88(&data_02152054, &func_02087ee8, 0x602);
    if (arm9->offset == -1 || arm9->offset == 0) {
        return;
    }
    if (arm7->offset == -1 || arm7->offset == 0) {
        return;
    }
    func_02086ec8(&data_02152054, 0, arm7->offset, arm7->length, arm9->offset, arm9->length, &func_02087f80, &func_02087f78);
}
