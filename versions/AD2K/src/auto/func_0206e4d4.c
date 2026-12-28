/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02070fd8 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSystem/src/snd/snd_arcplayer.c (license: none),
 * reused by tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;
typedef s32 BOOL;
typedef struct UnkSndSeqParam {
    u32 fileId;
    u16 bankNo;
    u8 volume;
    u8 channelPrio;
    u8 playerPrio;
    u8 playerNo;
} UnkSndSeqParam;
typedef struct UnkSndSeqData {
    u8 unk_00[0x18];
    u32 dataOffset;
} UnkSndSeqData;
extern int func_0206e0bc(int bankNo, u32 flags, void *heap, BOOL addToArc, void **pData);
extern void *func_0206bcc8(void *handle, int playerNo, int prio);
extern void func_0206bcbc(void *seqPlayer);
extern void func_0206bc60(void *seqPlayer, const void *seq, u32 offset, const void *bank);
extern void *func_0206bb5c(int playerNo, void *seqPlayer);
extern void func_0206c2dc(void *handle, int volume);
extern void func_0206c264(void *handle, int prio);
extern void func_0206c0c0(void *handle, int seqArcNo, int index);
extern BOOL func_0206e4d4(void *handle, int playerNo, int bankNo, int playerPrio, UnkSndSeqParam *param, UnkSndSeqData *seqArc,
                          int seqArcNo, int index);
BOOL func_0206e4d4(void *handle, int playerNo, int bankNo, int playerPrio, UnkSndSeqParam *param, UnkSndSeqData *seqArc,
                   int seqArcNo, int index) {
    void *seqPlayer;
    void *heap;
    void *bank;

    seqPlayer = func_0206bcc8(handle, playerNo, playerPrio);
    if (seqPlayer == 0) {
        return 0;
    }

    heap = func_0206bb5c(playerNo, seqPlayer);

    if (func_0206e0bc(bankNo, 6, heap, 0, &bank) != 0) {
        func_0206bcbc(seqPlayer);
        return 0;
    }

    func_0206bc60(seqPlayer, (u8 *) seqArc + seqArc->dataOffset, param->fileId, bank);
    func_0206c2dc(handle, param->volume);
    func_0206c264(handle, param->channelPrio);
    func_0206c0c0(handle, seqArcNo, index);
    return 1;
}
