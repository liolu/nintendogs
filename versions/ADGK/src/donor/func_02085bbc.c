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

extern void func_02084c14(void); /* lock */
extern void func_02084c00(void); /* unlock */

/* Read one instrument from the bank. */
s32 func_02085bbc(Bank *bank, s32 index, s32 key, Instrument *dst) {
    u32 entry;

    if (index < 0) {
        return 0;
    }
    func_02084c14();
    if ((u32) index >= bank->count) {
        func_02084c00();
        return 0;
    }
    entry     = bank->entries[index];
    dst->kind = (u8) entry;
    switch (dst->kind) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5: {
            Settings *settings = (Settings *) ((u8 *) bank + (entry >> 8));

            dst->settings = *settings;
            break;
        }
        case 16: {
            KeyRange *range = (KeyRange *) ((u8 *) bank + (entry >> 8));
            u8 first        = range->first;
            u8 last         = range->last;

            if (key < first || key > last) {
                func_02084c00();
                return 0;
            }
            *dst = range->items[key - first];
            break;
        }
        case 17: {
            s32 i;
            KeyZones *zones = (KeyZones *) ((u8 *) bank + (entry >> 8));

            i = 0;

            while (key > zones->last_key[i]) {
                i++;
                if (i >= 8) {
                    func_02084c00();
                    return 0;
                }
            }
            *dst = zones->items[i];
            break;
        }
        case 0:
        default:
            func_02084c00();
            return 0;
    }
    func_02084c00();
    return 1;
}
