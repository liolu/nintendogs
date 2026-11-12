/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020af954 from projets/nintendogs-shiba-friends/src/donor/func_020af954.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef signed int s32;
extern void func_02094078(u16 *p, s32 v);
void func_020af954(u16 p0, s32 p1) {
    u16 buf[2];
    buf[0] = 0;
    buf[1] = p0;
    func_02094078(buf, p1);
}
