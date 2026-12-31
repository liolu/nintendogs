/* compiler: 1.2/b56 -O4,s -lang c99 -inline on,noauto */
/* Isd_OverlayTableRemoveRange from https://github.com/sturmds/advance-wars-dual-strike-decomp
 * src/sdk/isd/isd_overlay_table_remove_range.c (license: CC0-1.0) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef long long s64;
typedef int BOOL;
typedef struct IsdRegionState {
    BOOL irq;
    BOOL fiq;
    u32 region7;
} IsdRegionState;
typedef struct IsdOverlayEntry {
    u32 vma;
    u32 fileOffset; /* moves with vma when an entry is trimmed at the front */
    u32 size;
    u32 unk_0C;
} IsdOverlayEntry;

typedef struct IsdOverlayHeader {
    u32 infoCount;
    u32 lock; /* taken with Isd_SwapWord(ISD_OVERLAY_LOCKED, &lock), freed by storing 0 */
    u32 flags;
    u32 unk_0C;
} IsdOverlayHeader;

typedef struct IsdOverlayInfo {
    IsdOverlayHeader header;
    IsdOverlayEntry info[];
} IsdOverlayInfo;
extern IsdOverlayInfo *data_02155414[2];
extern const char data_0212afe4[], data_0212aff4[], data_0212b014[], data_0212b054[], data_0212b074[], data_021290c4[],
    data_021290e4[];
extern u32 func_020b42c0(u32 value, u32 *address);
extern void func_020b40d0(IsdOverlayInfo *table, u32 index);
extern void func_020b414c(IsdOverlayInfo *table, int index);
extern void func_020b409c(IsdRegionState *saved);
extern void func_020b4074(IsdRegionState *saved);
extern void func_020b3548(const char *file, int line, const char *expression, BOOL isFatal);

static inline IsdOverlayInfo *Isd_GetOverlayTable(u32 target) {
    if (target >= 2) {
        return 0;
    }
    return data_02155414[target];
}

BOOL func_020b379c(u32 target, u32 address, u32 size) {
    IsdOverlayInfo *table = Isd_GetOverlayTable(target);
    IsdRegionState saved;
    BOOL found;
    u64 end;
    u32 i;

    if (table == 0) {
        return 0;
    }
    if (size == 0) {
        return 1;
    }
    func_020b409c(&saved);
    while (func_020b42c0(0x80, &table->header.lock) != 0) {
    }
    table->header.flags |= 0x2;
  /* A range that runs past the top of the address space stops there. */
    if ((u64) address + size > 0x100000000ULL) {
        size = 0x100000000ULL - address;
    }
    found = 0;
    end   = (u64) address + size;
  /*
     * Find the first entry the range overlaps: one that lies inside it (the range
     * then starts at that entry) or one that holds address.
     */
    for (i = 0; i < table->header.infoCount && !found; i++) {
        u32 vma = table->info[i].vma;

        if (vma > address && (u64) vma + table->info[i].size <= end) {
            size -= vma - address;
            address = vma;
            found   = 1;
        }
        if (vma <= address && address < (u64) vma + table->info[i].size) {
            found = 1;
        }
        if (!found) {
            continue;
        }
        if (vma > address) {
            func_020b3548(data_0212afe4, 0x1a7, data_0212aff4, 1);
        }
        if (!((u64) table->info[i].vma + table->info[i].size > address)) {
            func_020b3548(data_0212afe4, 0x1a8, data_0212b014, 1);
        }
        if (address != table->info[i].vma) {
      /* Split the entry at address: the first copy keeps the part below it. */
            func_020b414c(table, i);
            table->info[i]      = table->info[i + 1];
            table->info[i].size = address - table->info[i].vma;
            table->info[i + 1].vma += table->info[i].size;
            table->info[i + 1].fileOffset += table->info[i].size;
            table->info[i + 1].size -= table->info[i].size;
            i++;
        }
        if (address != table->info[i].vma) {
            func_020b3548(data_0212afe4, 0x1b5, data_0212b054, 1);
        }
        if (table->info[i].size <= size) {
            func_020b40d0(table, i);
      /* Remove the entries the range covers, and trim the one it ends in. */
            while (i < table->header.infoCount) {
                s64 wrapSize;

                if ((u64) table->info[i].vma + table->info[i].size <= end) {
                    func_020b40d0(table, i);
                    continue;
                }
                wrapSize = end - table->info[i].vma;
                if (wrapSize <= 0) {
                    break;
                }
                if (!(table->info[i].size > (u32) wrapSize)) {
                    func_020b3548(data_0212afe4, 0x1c8, data_0212b074, 1);
                }
                table->info[i].vma += (u32) wrapSize;
                table->info[i].fileOffset += (u32) wrapSize;
                table->info[i].size -= (u32) wrapSize;
            }
        } else {
            table->info[i].vma += size;
            table->info[i].fileOffset += size;
            table->info[i].size -= size;
        }
    }
    table->header.flags &= ~0x2;
    table->header.lock = 0;
    func_020b4074(&saved);
    return 1;
}
