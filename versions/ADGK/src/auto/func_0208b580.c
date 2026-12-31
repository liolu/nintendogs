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

extern u16 GetCRC16(u32 start, const void *data, u32 size);

static inline BOOL HasExtendedLanguage(u8 type) {
    if (type == 0xff) {
        return FALSE;
    }
    return (type & 0x50) ? TRUE : FALSE;
}

static inline u16 GetLanguageMask(void) {
    u8 type  = *(u8 *) 0x027ffe1d;
    u16 mask = 0;
    if (type == 0x80) {
        mask |= 0x40;
    } else if (type == 0x40) {
        mask |= 0x80;
    }
    return mask;
}

u32 func_0208b580(NVRAMConfig *config) {
    u32 valid = 0;
    u16 mask;
    u16 i;
    u32 crc;
    u8 *type = func_0207ba68(0, 1, 32);

    ReadNvram(0x1d, 1, type);
    if (HasExtendedLanguage(*type)) {
        mask = GetLanguageMask();
        for (i = 0; i < 2; i++) {
            if ((crc = GetCRC16(0xffff, &config[i], 0x70), crc == config[i].crc) && config[i].saveCount < 0x80) {
                if ((crc = GetCRC16(0xffff, &config[i].unk_74, 0x8a), crc == config[i].crcEx)) {
                    if ((1 << config[i].languageEx) & config[i].languageMask) {
                        if (mask & config[i].languageMask) {
                            config[i].language = config[i].languageEx;
                        }
                        if ((mask & 0x40) & ~config[i].languageMask) {
                            return 3;
                        }
                        valid |= 1 << i;
                    }
                }
            }
        }
    } else {
        mask = GetLanguageMask();
        if (mask & 0x40) {
            return 3;
        }
        for (i = 0; i < 2; i++) {
            if ((crc = GetCRC16(0xffff, &config[i], 0x70), crc == config[i].crc) && config[i].saveCount < 0x80) {
                valid |= 1 << i;
            }
        }
    }
    switch (valid) {
        case 1:
        case 2:
            return valid;
        case 3:
            if ((u8) ((config[0].saveCount + 1) & 0x7f) == config[1].saveCount) {
                return 2;
            }
            return 1;
    }
    return 0;
}
