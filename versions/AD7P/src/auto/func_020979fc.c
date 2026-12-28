/* compiler: 1.2/sp2p3 */
/* func_020a458c from sims-2-the-castaway/src/donor/func_020a458c.c (close code in another game of this workspace), adapted by
 * gamesim.py */
typedef unsigned long u32;
typedef int BOOL;
typedef void (*MIDmaCallback)(void *);
typedef enum {
    CARD_REQ_INIT = 0,
    CARD_REQ_ACK,
    CARD_REQ_IDENTIFY,
    CARD_REQ_READ_ID,
    CARD_REQ_READ_ROM,
    CARD_REQ_WRITE_ROM,
    CARD_REQ_READ_BACKUP,
    CARD_REQ_WRITE_BACKUP,
    CARD_REQ_PROGRAM_BACKUP,
    CARD_REQ_VERIFY_BACKUP,
    CARD_REQ_ERASE_PAGE_BACKUP,
    CARD_REQ_ERASE_SECTOR_BACKUP,
    CARD_REQ_ERASE_CHIP_BACKUP,
    CARD_REQ_READ_STATUS,
    CARD_REQ_WRITE_STATUS,
    CARD_REQ_ERASE_SUBSECTOR_BACKUP,
    CARD_REQ_MAX
} CARDRequest;
typedef enum {
    CARD_REQUEST_MODE_RECV,
    CARD_REQUEST_MODE_SEND,
    CARD_REQUEST_MODE_SEND_VERIFY,
    CARD_REQUEST_MODE_SPECIAL
} CARDRequestMode;
extern BOOL func_02065ccc(u32 src, u32 dst, u32 len, MIDmaCallback callback, void *arg, BOOL is_async, CARDRequest req_type,
                          int req_retry, CARDRequestMode req_mode);
extern void func_020979fc(u32, u32, u32, MIDmaCallback, void *);
void func_020979fc(u32 dst, u32 src, u32 len, MIDmaCallback callback, void *arg) {
    func_02065ccc(src, dst, len, callback, arg, 1, CARD_REQ_WRITE_BACKUP, 10, CARD_REQUEST_MODE_SEND_VERIFY);
}
