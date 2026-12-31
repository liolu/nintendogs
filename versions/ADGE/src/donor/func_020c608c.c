/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

/* Ten bytes of sound settings, copied as a block. */
typedef struct {
    u16 half[5];
} Settings;

/* One instrument: its kind, then its settings. */
typedef struct {
    u8 kind;
    u8 unused;
    Settings settings;
} Instrument;

/* One instrument per key, for the keys first..last. */
typedef struct {
    u8 first;
    u8 last;
    Instrument items[1];
} KeyRange;

/* Up to eight key zones, each ending at last_key[i]. */
typedef struct {
    u8 last_key[8];
    Instrument items[1];
} KeyZones;

typedef struct {
    u8 head[8];
    u32 size;
    u8 gap[44];
    u32 count;
    u32 entries[1]; /* low byte: kind, upper 24 bits: offset from the bank start */
} Bank;

extern void func_020c52bc(void); /* lock */
extern void func_020c52a8(void); /* unlock */
extern void func_02080210(void *start, u32 size); /* flush the memory */

/* Write one instrument into the bank. */
s32 func_020c608c(Bank *bank, s32 index, s32 key, Instrument *src) {
    u32 entry;

    if (index < 0) {
        return 0;
    }
    func_020c52bc();
    if ((u32) index >= bank->count) {
        func_020c52a8();
        return 0;
    }
    entry = bank->entries[index];
    switch (entry & 0xFF) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5: {
            Settings *settings = (Settings *) ((u8 *) bank + (entry >> 8));

            bank->entries[index] = (entry & ~0xFF) | src->kind;
            *settings            = src->settings;
            break;
        }
        case 16: {
            KeyRange *range = (KeyRange *) ((u8 *) bank + (entry >> 8));
            s32 first       = range->first;
            s32 last        = range->last;

            if (key < first || key > last) {
                func_020c52a8();
                return 0;
            }
            range->items[key - first] = *src;
            break;
        }
        case 17: {
            KeyZones *zones = (KeyZones *) ((u8 *) bank + (entry >> 8));
            s32 i           = 0;

            while (key > zones->last_key[i]) {
                i++;
                if (i >= 8) {
                    func_020c52a8();
                    return 0;
                }
            }
            zones->items[i] = *src;
            break;
        }
        case 0:
        default:
            func_020c52a8();
            return 0;
    }
    func_020c52a8();
    func_02080210(bank, bank->size);
    return 1;
}
