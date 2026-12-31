/* compiler: 1.2/b56 -O4,s -lang c99 -inline on,noauto */
/* Isd_OverlayTableAddRange from https://github.com/sturmds/advance-wars-dual-strike-decomp
 * src/sdk/isd/isd_overlay_table_add_range.c (license: CC0-1.0) */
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

BOOL func_02083ec4(u32 target, u32 address, u32 fileOffset, u32 size) {
    IsdRegionState saved;
    BOOL found;
    u64 end;
    u32 i;
    IsdOverlayInfo *table = Isd_GetOverlayTable(target); /* needed to match: declared last */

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
    end   = (u64) address + size;
    found = 0;
    for (i = 0; i < table->header.infoCount && !found; i++) {
        u32 vma = table->info[i].vma;

        if (vma > address) {
      /* The range starts before entry i: put a new entry there. */
            found = 1;
            func_020844d8(table, i);
            table->info[i].vma        = address;
            table->info[i].fileOffset = fileOffset;
            table->info[i].size       = size;
            table->info[i].unk_0C     = 0;
      /* Remove the entries after it that the range covers, and trim the one it ends in. */
            while (i + 1 < table->header.infoCount) {
                s64 wrapSize;

                if ((u64) table->info[i + 1].vma + table->info[i + 1].size <= end) {
                    func_0208445c(table, i + 1);
                    continue;
                }
                wrapSize = end - table->info[i + 1].vma;
                if (wrapSize <= 0) {
                    break;
                }
                if (!(table->info[i + 1].size > (u32) wrapSize)) {
                    func_020838d4(data_02129004, 0x120, data_02129094, 1);
                }
                table->info[i + 1].vma += (u32) wrapSize;
                table->info[i + 1].fileOffset += (u32) wrapSize;
                table->info[i + 1].size -= (u32) wrapSize;
                if (!(table->info[i + 1].size > 0)) {
                    func_020838d4(data_02129004, 0x126, data_021290c4, 1);
                }
                if (!(table->info[i + 1].size < 0xf0000000)) {
                    func_020838d4(data_02129004, 0x127, data_021290e4, 1);
                }
                break;
            }
        } else if (vma <= address && address < (u64) vma + table->info[i].size) {
      /* The range starts inside entry i. */
            if (vma > address) {
                func_020838d4(data_02129004, 0x12d, data_02129014, 1);
            }
            if (!((u64) table->info[i].vma + table->info[i].size > address)) {
                func_020838d4(data_02129004, 0x12e, data_02129034, 1);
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
                func_020838d4(data_02129004, 0x13b, data_02129074, 1);
            }
            if (table->info[i].size <= size) {
        /* Entry i becomes the new range; later entries it covers go. */
                found                     = 1;
                table->info[i].fileOffset = fileOffset;
                table->info[i].size       = size;
                while (i + 1 < table->header.infoCount) {
                    s64 wrapSize;

                    if ((u64) table->info[i + 1].vma + table->info[i + 1].size <= end) {
                        func_0208445c(table, i + 1);
                        continue;
                    }
                    wrapSize = end - table->info[i + 1].vma;
                    if (wrapSize <= 0) {
                        break;
                    }
                    if (!(table->info[i + 1].size > (u32) wrapSize)) {
                        func_020838d4(data_02129004, 0x150, data_02129094, 1);
                    }
                    table->info[i + 1].vma += (u32) wrapSize;
                    table->info[i + 1].fileOffset += (u32) wrapSize;
                    table->info[i + 1].size -= (u32) wrapSize;
                }
            } else {
        /* Entry i is longer than the range: keep its tail, put the range before it. */
                found = 1;
                table->info[i].vma += size;
                table->info[i].fileOffset += size;
                table->info[i].size -= size;
                func_020844d8(table, i);
                table->info[i].vma        = address;
                table->info[i].fileOffset = fileOffset;
                table->info[i].size       = size;
                table->info[i].unk_0C     = 0;
            }
        }
    }
    if (!found) {
        func_020844d8(table, i);
        table->info[i].vma        = address;
        table->info[i].fileOffset = fileOffset;
        table->info[i].size       = size;
        table->info[i].unk_0C     = 0;
    }
    table->header.flags &= ~0x2;
    table->header.lock = 0;
    func_02084400(&saved);
    return 1;
}
