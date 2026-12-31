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
extern const BankInfo *func_02073068(int bankNo);
extern const WaveArcInfo *func_02073004(int waveArcNo);
extern void *func_02072e68(u32 fileId);
extern void *func_02073c94(u32 fileId, void *heap);
extern BOOL func_02074040(int waveArcNo, void *heap);
extern BOOL func_0207380c(void *bank, void *bank2, int index, u32 fileId, void *heap);
extern void func_02064d84(void *bank, int index, void *waveArc);

BOOL func_02073e54(int bankNo, u32 loadFlag, void *heap) {
    const BankInfo *bankInfo;
    void *bank;
    int i;

    bankInfo = func_02073068(bankNo);
    if (bankInfo == 0) {
        return 0;
    }
    if (loadFlag & 2) {
        bank = func_02073c94(bankInfo->fileId, heap);
        if (bank == 0) {
            return 0;
        }
    } else {
        bank = func_02072e68(bankInfo->fileId);
    }
    if (loadFlag & 4) {
        for (i = 0; i < 4; i++) {
            if (bankInfo->waveArcNo[i] != 0xffff) {
                const WaveArcInfo *info;
                if (!func_02074040(bankInfo->waveArcNo[i], heap)) {
                    return 0;
                }
                info = func_02073004(bankInfo->waveArcNo[i]);
                if (info->flags & 1) {
                    void *waveArc = func_02072e68(info->fileId);
                    if (bank != 0) {
                        if (!func_0207380c(waveArc, bank, i, info->fileId, heap)) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    if (bank != 0) {
        for (i = 0; i < 4; i++) {
            if (bankInfo->waveArcNo[i] != 0xffff) {
                const WaveArcInfo *info = func_02073004(bankInfo->waveArcNo[i]);
                if (info != 0) {
                    void *waveArc = func_02072e68(info->fileId);
                    if (waveArc != 0) {
                        func_02064d84(bank, i, waveArc);
                    }
                }
            }
        }
    }
    return 1;
}
