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
extern const BankInfo *func_020a2cdc(int bankNo);
extern const WaveArcInfo *func_020a2c78(int waveArcNo);
extern void *func_020a2adc(u32 fileId);
extern void *func_020a3908(u32 fileId, void *heap);
extern BOOL func_020a3cb4(int waveArcNo, void *heap);
extern BOOL func_020a3480(void *bank, void *bank2, int index, u32 fileId, void *heap);
extern void func_0209499c(void *bank, int index, void *waveArc);

BOOL func_020a3ac8(int bankNo, u32 loadFlag, void *heap) {
    const BankInfo *bankInfo;
    void *bank;
    int i;

    bankInfo = func_020a2cdc(bankNo);
    if (bankInfo == 0) {
        return 0;
    }
    if (loadFlag & 2) {
        bank = func_020a3908(bankInfo->fileId, heap);
        if (bank == 0) {
            return 0;
        }
    } else {
        bank = func_020a2adc(bankInfo->fileId);
    }
    if (loadFlag & 4) {
        for (i = 0; i < 4; i++) {
            if (bankInfo->waveArcNo[i] != 0xffff) {
                const WaveArcInfo *info;
                if (!func_020a3cb4(bankInfo->waveArcNo[i], heap)) {
                    return 0;
                }
                info = func_020a2c78(bankInfo->waveArcNo[i]);
                if (info->flags & 1) {
                    void *waveArc = func_020a2adc(info->fileId);
                    if (bank != 0) {
                        if (!func_020a3480(waveArc, bank, i, info->fileId, heap)) {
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
                const WaveArcInfo *info = func_020a2c78(bankInfo->waveArcNo[i]);
                if (info != 0) {
                    void *waveArc = func_020a2adc(info->fileId);
                    if (waveArc != 0) {
                        func_0209499c(bank, i, waveArc);
                    }
                }
            }
        }
    }
    return 1;
}
