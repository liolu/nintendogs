/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020aa070 from projets/pokemon-dash/src/donor/func_020aa070.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef int BOOL;
extern BOOL func_020b36e4(u32 *saved);
extern BOOL func_020b4224(void);
extern BOOL func_020b4234(BOOL enable);
extern BOOL func_020b41d8(void);
extern BOOL func_020b41e8(BOOL enable);
extern int func_020af3a0(u16 lockId);
extern u16 func_020af300(void *lock);
BOOL func_020b36e4(u32 *saved) {
    BOOL savedB     = func_020b4224();
    BOOL savedA     = func_020b41d8();
    BOOL locked     = 0;
    BOOL lockedByUs = 0;

    if (func_020af3a0(0x70) == 0) {
        lockedByUs = 1;
        locked     = lockedByUs;
    } else if (func_020af300(((void *) 0x027fffe8)) & 0x40) {
        locked = 1;
    }
    if (locked) {
        u32 result = 0;

        if (savedB) {
            result |= 1;
        }
        if (savedA) {
            result |= 2;
        }
        if (lockedByUs) {
            result |= 0x20;
        }
        *saved = result;
    } else {
        func_020b41e8(savedA);
        func_020b4234(savedB);
        *saved = 0;
    }
    return locked;
}
