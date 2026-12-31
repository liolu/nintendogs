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
extern IsdOverlayInfo *data_02153674[2];
extern const char data_02129004[], data_02129014[], data_02129034[], data_02129074[], data_02129094[], data_021290c4[],
    data_021290e4[];
extern u32 func_0208464c(u32 value, u32 *address);
extern void func_0208445c(IsdOverlayInfo *table, u32 index);
extern void func_020844d8(IsdOverlayInfo *table, int index);
extern void func_02084428(IsdRegionState *saved);
extern void func_02084400(IsdRegionState *saved);
extern void func_020838d4(const char *file, int line, const char *expression, BOOL isFatal);

static inline IsdOverlayInfo *Isd_GetOverlayTable(u32 target) {
    if (target >= 2) {
        return 0;
    }
    return data_02153674[target];
}

BOOL func_02083b28(u32 target, u32 address, u32 size) {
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
    func_02084428(&saved);
    while (func_0208464c(0x80, &table->header.lock) != 0) {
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
            func_020838d4(data_02129004, 0x1a7, data_02129014, 1);
        }
        if (!((u64) table->info[i].vma + table->info[i].size > address)) {
            func_020838d4(data_02129004, 0x1a8, data_02129034, 1);
        }
        if (address != table->info[i].vma) {
      /* Split the entry at address: the first copy keeps the part below it. */
            func_020844d8(table, i);
            table->info[i]      = table->info[i + 1];
            table->info[i].size = address - table->info[i].vma;
            table->info[i + 1].vma += table->info[i].size;
            table->info[i + 1].fileOffset += table->info[i].size;
            table->info[i + 1].size -= table->info[i].size;
            i++;
        }
        if (address != table->info[i].vma) {
            func_020838d4(data_02129004, 0x1b5, data_02129074, 1);
        }
        if (table->info[i].size <= size) {
            func_0208445c(table, i);
      /* Remove the entries the range covers, and trim the one it ends in. */
            while (i < table->header.infoCount) {
                s64 wrapSize;

                if ((u64) table->info[i].vma + table->info[i].size <= end) {
                    func_0208445c(table, i);
                    continue;
                }
                wrapSize = end - table->info[i].vma;
                if (wrapSize <= 0) {
                    break;
                }
                if (!(table->info[i].size > (u32) wrapSize)) {
                    func_020838d4(data_02129004, 0x1c8, data_02129094, 1);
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
    func_02084400(&saved);
    return 1;
}
