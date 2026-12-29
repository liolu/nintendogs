/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */

typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;
typedef s32 BOOL;
typedef struct UnkSndPlayerInfo {
    u8 seqMax;
    u8 unk_01;
    u16 allocChBitFlag;
    u32 heapSize;
} UnkSndPlayerInfo;
extern void *func_020a2e08(void);
extern void *func_020a2c14(int index);
extern void func_020a2050(int playerNo, int seqMax);
extern void func_020a2040(int playerNo, u32 allocChBitFlag);
extern BOOL func_020a1fa4(int playerNo, void *heap, u32 size);

/* func_02075780 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSystem/src/snd/snd_arcplayer.c (license: none),
 * reused by tools/donor_match.py */
BOOL func_020a448c(void *heap) {
    int i;

    func_020a2e08();

    for (i = 0; i < 32; i++) {
        UnkSndPlayerInfo *info = func_020a2c14(i);
        if (info == 0) {
            continue;
        }

        func_020a2050(i, info->seqMax);
        func_020a2040(i, info->allocChBitFlag);

        if (info->heapSize != 0 && heap != 0) {
            int j;
            for (j = 0; j < info->seqMax; j++) {
                if (!func_020a1fa4(i, heap, info->heapSize)) {
                    return 0;
                }
            }
        }
    }

    return 1;
}
