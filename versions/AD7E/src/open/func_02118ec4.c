/* compiler: 1.2/base */
#include "m2c.h"

typedef struct {
    u16 group[4];
    u16 index[4];
    u16 volume[4];
    u16 usedMask;
    u8 pad_1a[0x2];
    s32 unk_1c;
    u8 pad_20[0x8];
    void *handles[4];
} SeqTable;

typedef struct {
    u8 pad_0[0x4];
    u16 language;
} Settings;

typedef struct {
    u8 pad_0[0x1c];
    s32 muted;
} SoundState;

extern Settings data_0215b810;
extern SeqTable data_0215bd00;
extern SoundState data_0215ba8c;
void func_02071234(void **handle, s32 volume, s32 frames);
void func_0207370c(void **handle, s32 group, s32 index);

static inline s16 AllocSlot(void) {
    SeqTable *table = &data_0215bd00;
    s16 i;

    for (i = 0; i < 4; i++) {
        u16 mask = 1 << i;

        if ((table->usedMask & mask) == 0) {
            table->usedMask |= mask;
            return i;
        }
    }
    return -1;
}

s32 func_02118ec4(s32 group, s32 index) {
    SeqTable *table = &data_0215bd00;
    u16 language    = data_0215b810.language;
    void **handle;
    s16 i;
    s16 slot;

    if (group == 74) {
        switch (language) {
            case 0:
            case 1:
                break;
            case 2:
                group = 75;
                break;
            case 3:
                group = 76;
                break;
            case 4:
                group = 77;
                break;
            case 5:
                group = 78;
                break;
        }
    } else if (group == 69) {
        switch (language) {
            case 0:
            case 1:
                break;
            case 2:
                group = 70;
                break;
            case 3:
                group = 71;
                break;
            case 4:
                group = 72;
                break;
            case 5:
                group = 73;
                break;
        }
    }
    for (i = 0; i < 4; i++) {
        if (table->handles[i] != NULL && group == table->group[i] && index == table->index[i]) {
            return -1;
        }
    }
    slot = AllocSlot();
    if (slot != -1) {
        handle = &table->handles[slot];
        func_0207370c(&table->handles[slot], group, index);
        table->group[slot]  = group;
        table->index[slot]  = index;
        table->volume[slot] = 127;
        if (data_0215ba8c.muted != 0) {
            func_02071234(handle, 0, 0);
        }
    }
    return slot;
}
