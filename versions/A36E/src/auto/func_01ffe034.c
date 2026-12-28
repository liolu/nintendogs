/* compiler: 1.2/sp2p3 -O4,p */
/* func_01ff9dfc from hotel-dusk-room-215/src/auto/func_01ff9dfc.c (close code in another game of this workspace), adapted by
 * gamesim.py */
typedef long s32;
typedef unsigned long u32;
extern s32 func_02080448();
extern void func_01ffdf04();
extern void func_0207f988();
extern void func_0207f994();
extern void func_0207fa70();
extern void func_0207fa7c();
extern void func_0208045c();
void func_01ffe034(void) {
    u32 base = *(u32 *) 0x027FFC2C;
    u32 source;
    u32 dest;
    u32 size;
    u32 source2;
    u32 dest2;
    u32 size2;
    s32 enabled;

    if (base >= 0x8000) {
        func_01ffdf04(base, 0x027FFE00, 0x160);
    }
    source  = *(u32 *) 0x027FFE20;
    dest    = *(u32 *) 0x027FFE28;
    size    = *(u32 *) 0x027FFE2C;
    source2 = *(u32 *) 0x027FFE30;
    dest2   = *(u32 *) 0x027FFE38;
    size2   = *(u32 *) 0x027FFE3C;
    enabled = func_02080448();
    func_0207f994();
    func_0207f988();
    func_0208045c(enabled);
    func_0207fa7c();
    func_0207fa70();
    source += base;
    source2 += base;
    if (source < 0x8000) {
        u32 skip = 0x8000 - source;
        dest += skip;
        size -= skip;
        source = 0x8000;
    }

    func_01ffdf04(source, dest, size);
    func_01ffdf04(source2, dest2, size2);
}
