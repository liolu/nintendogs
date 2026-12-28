/* compiler: 1.2/sp2p3 -pragma "opt_common_subs off" */
/* func_02107484 from sims-2-the/src/auto/func_02107484.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef struct {
    u16 f0;
    u16 f2;
} Lock;
typedef struct {
    u16 f0;
    u8 f2[3];
    u8 pad5;
    u16 f6;
    u32 f8;
} Hdr;
typedef struct {
    u8 pad0[0x80];
    u8 f80[0x2C];
    u32 fac;
    u16 fb0;
    u8 pad_b2[3];
    u8 fb5[3];
    u8 pad_b8[6];
    u16 fbe;
} RomHdr;
extern s32 data_0214ecc4;
extern Lock data_0214ecc0;
extern u8 data_0214ece0[];
extern u8 data_0214ece4[];
extern s32 func_0207f360(s32);
extern void func_02000c3c(u16, void *);
extern void func_02000cf0(void *);
extern void func_02080934(void *, u32);
extern void func_0206ca1c(u32, const void *, void *, u32);
extern void func_02000cbc(void *);
extern void func_02000c14(u16, void *);
extern void func_0206cfc8(u32, void *, u32);
extern void func_02080900(void);
extern void func_02000bb0(u32);
extern void WaitByLoop(s32);
static inline RomHdr *Rom(void) {
    return (RomHdr *) (u32) data_0214ece0;
}
static inline Hdr *Hw(void) {
    return (Hdr *) 0x027FFC30;
}
static inline u16 SetIme(u16 v) {
    u16 prev                     = *(volatile u16 *) 0x04000208;
    *(volatile u16 *) 0x04000208 = v;
    return prev;
}
void func_02000f50(void) {
    s32 mask;
    u16 ime;
    s32 bit;
    s32 i;
    u32 lockInfo[2];
    u8 buf[12];

    if (data_0214ecc4 != 0) {
        return;
    }
    data_0214ecc4 = 1;
    if (!(*(volatile u16 *) 0x04000300 & 1)) {
        return;
    }
    mask = func_0207f360(0x40000);
    ime  = SetIme(1);
    func_02000c3c(data_0214ecc0.f2, lockInfo);
    bit = (*(volatile u16 *) 0x04000204 & 0x8000) >> 15;
    func_02000cf0(buf);
    *(volatile u16 *) 0x04000204 &= ~0x8000;
    func_02080934(Rom()->f80, 0x40);
    func_0206ca1c(1, (void *) 0x08000080, Rom()->f80, 0x40);
    *(volatile u16 *) 0x04000204 = (*(volatile u16 *) 0x04000204 & ~0x8000) | (bit << 15);
    func_02000cbc(buf);
    func_02000c14(data_0214ecc0.f2, lockInfo);
    {
        RomHdr *rom = (RomHdr *) data_0214ece0;
        Hw()->f0    = rom->fbe;
        for (i = 0; i < 3; i++) {
            Hw()->f2[i] = rom->fb5[i];
        }
        Hw()->f6 = rom->fb0;
        Hw()->f8 = rom->fac;
    }
    func_0206cfc8(0xFFFF0020, data_0214ece4, 0x9C);
    func_02080900();
    func_02000bb0(((u32) Rom() - 0x02000000) >> 5 << 6 | 1);
    while (data_0214ecc0.f0 != 1) {
        WaitByLoop(1);
    }
    SetIme(ime);
    func_0207f360(mask);
}
