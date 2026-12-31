/* compiler: 1.2/base */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x4];
    u16 birthday;
    u16 nickname[10];
    u8 nicknameLength;
    u8 unk_1b;
    u16 comment[26];
    u8 commentLength;
    u8 unk_51[0x13];
    u16 language : 3;
    u16 unk_64_3 : 13;
    u8 unk_66[0xa];
    u16 saveCount;
    u16 crc;
    u8 unk_74;
    u8 languageEx;
    u16 languageMask;
    u8 unk_78[0x86];
    u16 crcEx;
} NVRAMConfig;

extern vu32 data_0215b2c8;

extern void *func_0207ba68(s32 id, u32 size, u32 align);
extern void func_0207b994(void *start, u32 size);
extern void func_0207c484(u32 cycles);
extern s32 func_020685dc(s32 tag, u32 data, BOOL err);

static inline BOOL SendReadCommand(u32 address, u32 size, void *buffer) {
    if (func_020685dc(4, 0x02002300 | ((address >> 16) & 0xff), 0) < 0) {
        return FALSE;
    }
    if (func_020685dc(4, 0x00010000 | (address & 0xffff), 0) < 0) {
        return FALSE;
    }
    if (func_020685dc(4, 0x00020000 | (size >> 16), 0) < 0) {
        return FALSE;
    }
    if (func_020685dc(4, 0x00030000 | (size & 0xffff), 0) < 0) {
        return FALSE;
    }
    if (func_020685dc(4, 0x00040000 | ((u32) buffer >> 16), 0) < 0) {
        return FALSE;
    }
    if (func_020685dc(4, 0x01050000 | ((u32) buffer & 0xffff), 0) < 0) {
        return FALSE;
    }
    return TRUE;
}

static inline void ReadNvram(u32 address, u32 size, void *buffer) {
    do {
        data_0215b2c8 = 0;
        func_0207b994(buffer, 32);
        while (!SendReadCommand(address, size, buffer)) {
            func_0207c484(100000);
        }
        while (data_0215b2c8 == 0) {
        }
    } while (data_0215b2c8 != 1);
}

extern void func_0207bdbc(void);
extern void *func_0207bd28(s32 id);
extern void func_0207bae4(s32 id, void *address);
extern u32 func_0208b580(NVRAMConfig *config);
extern void func_02068014(u32 data, void *dest, u32 size);
extern void func_02068028(const void *src, void *dest, u32 size);

static inline void MI_CpuFill32(void *dest, u32 data, u32 size) {
    vu32 fill = data;
    func_02068014(fill, dest, size);
}

void func_0208af28(void) {
    u32 *offset;
    NVRAMConfig *config;
    s32 *valid;
    u32 *address;
    u32 *size;
    u32 *shift;
    int i;
    void *arena;

    func_0207bdbc();
    arena   = func_0207bd28(0);
    offset  = func_0207ba68(0, 4, 4);
    config  = func_0207ba68(0, 0x200, 32);
    valid   = func_0207ba68(0, 4, 32);
    address = func_0207ba68(0, 4, 32);
    size    = func_0207ba68(0, 4, 32);
    shift   = func_0207ba68(0, 4, 32);

    *address = 0x20;
    *size    = 2;
    *shift   = 3;
    ReadNvram(*address, *size, offset);
    *offset <<= *shift;
    ReadNvram(*offset, 0x100, &config[0]);
    ReadNvram(*offset + 0x100, 0x100, &config[1]);

    *valid = func_0208b580(config);
    if (*valid >= 3) {
        MI_CpuFill32((void *) 0x027ffc80, 0xffffffff, 0x74);
    } else if (*valid != 0) {
        if ((config + *valid - 1)->nicknameLength < 10u) {
            for (i = 10; i > (config + *valid - 1)->nicknameLength; i--) {
                *((config + *valid - 1)->nickname + i - 1) = 0;
            }
        }
        if ((config + *valid - 1)->commentLength < 26u) {
            for (i = 26; i > (config + *valid - 1)->commentLength; i--) {
                *((config + *valid - 1)->comment + i - 1) = 0;
            }
        }
        func_02068028(config + *valid - 1, (void *) 0x027ffc80, 0x74);
    } else {
        MI_CpuFill32((void *) 0x027ffc80, 0, 0x74);
    }
    func_0207bae4(0, arena);
}
