/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0209707c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern const u16 data_02130480;
extern const u16 data_02130490[];
extern const s16 data_02130478;
extern const u16 data_02130498[];
extern const s16 data_02130470;

typedef struct {
    u32 year;
    u32 month;
    u32 day;
    u32 week;
} RTCDate;
typedef struct {
    u32 hour;
    u32 minute;
    u32 second;
} RTCTime;
typedef struct {
    u8 language;
    u8 favoriteColor;
    u8 month;
    u8 day;
    u16 nickName[10];
    u16 nickNameLength;
    u16 comment[26];
    u16 commentLength;
} OSOwnerInfo;

typedef struct {
    u32 rtcOffset[2];
    u8 mac[6];
    u8 stamp[8];
    u8 pad_16[0x2];
    u32 unk_18;
    u16 unk_1c;
    s16 unk_1e;
    u16 unk_20;
    u16 unk_22;
    u8 unk_24;
    u8 unk_25;
    u8 unk_26;
    u8 unk_27;
    u8 unk_28;
    u8 unk_29;
    u8 unk_2a;
    u8 unk_2b;
    u8 pad_2c[0x28];
} Header;               /* 0x54 */

typedef struct {
    s16 a;
    u16 b;
    u32 c;
} E8;
typedef struct {
    u16 id;
    u8 pad_2[0x1a];
} E28;
typedef struct {
    s16 a;
    s8 b;
    u8 c;
} E4;
typedef struct {
    u8 pad_0[0xe];
    u8 a;
    s8 b;
} E16;
typedef struct {
    s8 a[4];
    E8 e[8];
} SubB4;

typedef struct {
    u32 unk_00;
    u16 unk_04;
    u8 pad_6[0x5a];
    Header hdr;
    SubB4 sb4;
    E28 unk_f8[3][4];
    E4 unk_248[200];
    E16 unk_568[20];
} Block;

typedef struct {
    u16 type;
    u16 unk_02;
    u32 blockSize;
    u8 pad_8[0x8];
    u8 *blocks;
} SaveMgr;

typedef struct {
    u32 magic;
    u16 sum;
    u16 flags;
} Footer;
typedef struct {
    s16 type;
    s16 value;
} Req;

extern const u32 data_0213048c;

extern void func_0206cf80(u16 data, void *dest, u32 size);
extern void func_0200720c(RTCDate *date, RTCTime *time);
extern s64 func_02081488(void);
extern void func_0208149c(OSOwnerInfo *info);
extern void func_02081518(u8 *mac);
extern void func_0209422c(Req *req, s32 n);

static inline void MI_CpuFill16(void *dest, u16 data, u32 size) {
    func_0206cf80(*(u16 *) &data, dest, size);
}

static inline void MI_CpuClear16(void *dest, u32 size) {
    MI_CpuFill16(dest, 0, size);
}

static inline void AddList(Req *req, s16 type, const u16 *tbl, s16 n) {
    s16 i;

    for (i = 0; i < n; i++) {
        req->type  = type;
        req->value = tbl[i];
        func_0209422c(req, 1);
    }
}
void func_02096efc(SaveMgr *mgr, s32 index) {
    u32 size;
    Block *block;
    Footer *footer;
    Req req;
    RTCDate date;
    RTCTime time;
    OSOwnerInfo info;

    size  = mgr->blockSize;
    block = (Block *) (mgr->blocks + size * index);
    MI_CpuClear16(block, size);
    footer = (Footer *) ((u8 *) block + size) - 1;
    footer->flags |= 1;
    switch (mgr->type) {
        case 1:
            MI_CpuClear16(&block->unk_04, 0x85c);
            block->unk_04 = 0xffff;
            return;
        case 0: {
            Header *hdr = &block->hdr;
            s64 rtc;
            s16 i;
            s16 j;
            s16 k;
            SubB4 *sb;
            E4 *e4;
            E16 *e16;
            E8 *e8;

            func_0200720c(&date, &time);
            rtc = func_02081488();
            func_0208149c(&info);
            hdr->rtcOffset[0] = (u32) (rtc & 0xffffffff);
            hdr->rtcOffset[1] = (u32) ((rtc >> 32) & 0xffffffff);
            func_02081518(hdr->mac);
            hdr->stamp[0] = (u8) time.second;
            hdr->stamp[1] = (u8) time.minute;
            hdr->stamp[2] = (u8) time.hour;
            hdr->stamp[3] = (u8) date.day;
            hdr->stamp[4] = (u8) date.month;
            hdr->stamp[5] = (u8) date.year;
            hdr->unk_18   = data_0213048c;
            hdr->unk_1c   = data_02130480;
            hdr->unk_1e   = -1;
            hdr->unk_20   = 0xffff;
            hdr->unk_22   = 0;
            hdr->unk_24   = 3;
            hdr->unk_25   = 0;
            hdr->unk_26   = 1;
            hdr->unk_27   = 0;
            hdr->unk_28   = 0;
            hdr->unk_29   = 0;
            hdr->unk_2b   = 1;
            sb            = &block->sb4;
            for (i = 0; i < 4; i++) {
                sb->a[i] = -1;
            }
            e8 = sb->e;
            for (i = 0; i < 8; i++) {
                e8->a = -1;
                e8->b = 0;
                e8->c = 0;
                e8++;
            }
            for (j = 0; j < 3; j++) {
                for (k = 0; k < 4; k++) {
                    block->unk_f8[j][k].id = 0xffff;
                }
            }
            e4 = block->unk_248;
            for (i = 0; i < 200; i++) {
                e4->a = -1;
                e4->b = -1;
                e4->c = 0;
                e4++;
            }
            req.type  = 2;
            req.value = 0;
            func_0209422c(&req, 1);
            req.type  = 3;
            req.value = data_02130480;
            func_0209422c(&req, 2);
            AddList(&req, 3, data_02130490, data_02130478);
            AddList(&req, 4, data_02130498, data_02130470);
            e16 = block->unk_568;
            for (i = 0; i < 20; i++) {
                e16->a = 0;
                e16->b = -1;
                e16++;
            }
            return;
        }
        case 4:
            MI_CpuClear16(&block->unk_04, 0x85c);
            block->unk_04 = 0xffff;
            break;
        case 2:
        case 3:
        case 5:
        case 6:
            break;
    }
}
