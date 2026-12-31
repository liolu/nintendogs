/* compiler: 1.2/sp2p3 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int BOOL;
typedef struct {
    u32 fileId;
    u16 waveArcNo[4];
} BankInfo;
typedef struct {
    u32 fileId : 24;
    u32 flags : 8;
} WaveArcInfo;
typedef struct {
    u32 fileId;
    u16 bankNo;
    u8 volume;
    u8 channelPrio;
    u8 playerPrio;
    u8 playerNo;
} SeqInfo;
typedef struct {
    u8 unk_00[0x18];
    u32 baseOffset;
} SeqFile;
typedef void (*DisposeFunc)(void *, u32, u32, u32);
extern const BankInfo *func_02073068(int bankNo);
extern const WaveArcInfo *func_02073004(int waveArcNo);
extern void *func_02072e68(u32 fileId);
extern void func_02064d84(void *bank, int index, void *waveArc);
extern void *func_02071c90(void *handle, int playerNo, int prio);
extern void func_02071c84(void *player);
extern void func_02071c08(void *player, const void *base, u32 offset, void *bank);
extern void func_0207225c(void *handle, int volume);
extern void func_020721e4(void *handle, int prio);
extern void func_02072068(void *handle, int seqNo);
extern void *func_02074220(int playerNo, void *player);
extern void *func_02073db4(u32 fileId, DisposeFunc callback, u32 data1, u32 data2, void *heap);
extern void func_02074260(void *, u32, u32, u32);
extern void func_02074240(void *, u32, u32, u32);
extern void func_02074280(void *, u32, u32, u32);

BOOL func_020743d0(void *handle, int playerNo, int bankNo, int playerPrio, const SeqInfo *info, int seqNo) {
    const BankInfo *bankInfo;
    const WaveArcInfo *waveInfo;
    void *player;
    void *bank;
    void *heap = 0;
    int i;
    SeqFile *seq;

    bankInfo = func_02073068(bankNo);
    if (bankInfo == 0) {
        return 0;
    }
    player = func_02071c90(handle, playerNo, playerPrio);
    if (player == 0) {
        return 0;
    }
    bank = func_02072e68(bankInfo->fileId);
    if (bank == 0) {
        heap = func_02074220(playerNo, player);
        if (heap == 0) {
            func_02071c84(player);
            return 0;
        }
        bank = func_02073db4(bankInfo->fileId, func_02074260, 0, 0, heap);
        if (bank == 0) {
            func_02071c84(player);
            return 0;
        }
    }
    for (i = 0; i < 4; i++) {
        void *waveArc;
        if (bankInfo->waveArcNo[i] == 0xffff) {
            continue;
        }
        waveInfo = func_02073004(bankInfo->waveArcNo[i]);
        if (waveInfo == 0) {
            func_02071c84(player);
            return 0;
        }
        waveArc = func_02072e68(waveInfo->fileId);
        if (waveArc == 0) {
            if (heap == 0) {
                heap = func_02074220(playerNo, player);
                if (heap == 0) {
                    func_02071c84(player);
                    return 0;
                }
            }
            waveArc = func_02073db4(waveInfo->fileId, func_02074240, 0, 0, heap);
            if (waveArc == 0) {
                func_02071c84(player);
                return 0;
            }
        }
        func_02064d84(bank, i, waveArc);
    }
    seq = func_02072e68(info->fileId);
    if (seq == 0) {
        if (heap == 0) {
            heap = func_02074220(playerNo, player);
            if (heap == 0) {
                func_02071c84(player);
                return 0;
            }
        }
        seq = func_02073db4(info->fileId, func_02074280, 0, 0, heap);
        if (seq == 0) {
            func_02071c84(player);
            return 0;
        }
    }
    func_02071c08(player, (u8 *) seq + seq->baseOffset, 0, bank);
    func_0207225c(handle, info->volume);
    func_020721e4(handle, info->channelPrio);
    func_02072068(handle, seqNo);
    return 1;
}
