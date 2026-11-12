/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* SoundSeqPlayer_UpdateAll from https://github.com/sturmds/advance-wars-dual-strike-decomp
 * src/game/main/sound/sound_seq_player_update_all.c (license: CC0-1.0), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
typedef int BOOL;
typedef struct ListLink {
    void *prev;
    void *next;
} ListLink;
typedef struct LinkList {
    void *head;
    void *tail;
    u16 count;
    u16 linkOffset;
} LinkList;
extern void *func_0207c7d4(LinkList *list, void *object);
typedef struct SoundFader {
    s32 start;
    s32 target;
    s32 elapsed;
    s32 frames;
} SoundFader;
typedef struct SoundPlayerSlot {
    LinkList players;
    LinkList heaps;
    u32 maxPlayers;
    u32 trackChannelMask;
    u8 volume;
    u8 pad_21[3];
} SoundPlayerSlot;
typedef struct SoundSeqPlayer {
    struct SoundHandle *handle;
    SoundPlayerSlot *ownerSlot;
    struct SoundPlayerHeap *heap;
    ListLink slotLink;
    ListLink activeLink;
    SoundFader volumeFader;
    u8 state;
    u8 started;
    u8 unk_2e;
    u8 pad_2f;
    u32 startTick;
    u16 sourceKind;
    u8 pad_36[2];
    u16 sourceNo;
    u16 sourceIndex;
    u8 hwChannel;
    u8 priority;
    s16 hwVolume;
    u8 seqVolume;
    u8 volume;
    u8 pad_42[2];
} SoundSeqPlayer;
typedef struct SoundPlayerHeap {
    ListLink link;
    struct SoundHeap *heap;
    SoundSeqPlayer *player;
    u32 slotNo;
} SoundPlayerHeap;
typedef struct SoundHandle {
    SoundSeqPlayer *player;
} SoundHandle;
extern LinkList data_0214dc98;
extern s16 data_02133154[];
extern u32 func_02122db4(void);
extern BOOL func_02122534(u32 tick);
extern void func_0206fb9c(SoundSeqPlayer *player);
extern void func_0212223c(int hwChannel, int volume);
extern BOOL func_02072f68(SoundFader *fader);
extern void func_02072f80(SoundFader *fader);
extern int func_02072f98(SoundFader *fader);
extern void func_0206fca8(SoundSeqPlayer *player);
void func_02070030(void) {
    u32 activeChannels     = func_02122db4();
    SoundSeqPlayer *player = func_0207c7d4(&data_0214dc98, ((void *) 0));
    SoundSeqPlayer *next;
    int zero = 0;
    int playerVolume;
    int seqVolume;
    int slotVolume;
    int volume;
    int fadeIndex;

    if (player == ((void *) 0)) {
        return;
    }
    do {
        next = func_0207c7d4(&data_0214dc98, player);
        if (!player->started && func_02122534(player->startTick)) {
            player->started = 1;
        }
        if (player->started && !(activeChannels & (1 << player->hwChannel))) {
            func_0206fb9c(player);
        } else {
            func_02072f80(&player->volumeFader);
            playerVolume = data_02133154[player->volume];
            seqVolume    = data_02133154[player->seqVolume];
            slotVolume   = data_02133154[player->ownerSlot->volume];
            fadeIndex    = func_02072f98(&player->volumeFader) >> 8;
            volume       = data_02133154[fadeIndex] + (slotVolume + (seqVolume + playerVolume));
            if (volume < (-723)) {
                volume = (-723);
            } else if (volume > 0) {
                volume = zero;
            }
            if (volume != player->hwVolume) {
                func_0212223c(player->hwChannel, volume);
                player->hwVolume = volume;
            }
            if (player->state == 2 && func_02072f68(&player->volumeFader)) {
                func_0206fca8(player);
            }
        }
        player = next;
    } while (player != ((void *) 0));
}
