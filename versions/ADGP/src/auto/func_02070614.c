/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */

typedef unsigned int u32;
typedef signed char s8;
typedef struct CallbackNode {
    void (*func)(void);
    void *arg;
    struct CallbackNode *next;
} CallbackNode;
extern s8 data_021516dc;
extern u32 data_021516e4;
extern u32 data_021516e0;
extern CallbackNode data_021516f4;
extern CallbackNode data_021516e8;
extern void func_020705a4(void);
extern void func_02070598(void);
extern void func_020899d4(void);
extern void func_02002250(CallbackNode *node);
extern void func_02002238(CallbackNode *node);
extern void *func_020706bc(void);
extern void func_02071d50(void);
extern void func_02070ec4(void);

/* SoundSystem_Init from https://github.com/sturmds/advance-wars-dual-strike-decomp src/game/main/sound/sound_system_init.c
 * (license: CC0-1.0), reused by tools/donor_match.py */
void func_02070614(void) {
    if (data_021516e4 != 0) {
        return;
    }
    data_021516e4 = 1;
    func_020899d4();
    data_021516e8.func = func_020705a4;
    data_021516e8.arg  = ((void *) 0);
    data_021516f4.func = func_02070598;
    data_021516f4.arg  = ((void *) 0);
    func_02002250(&data_021516e8);
    func_02002238(&data_021516f4);
    func_020706bc();
    func_02071d50();
    func_02070ec4();
    data_021516dc = -1;
    data_021516e0 = 1;
}
