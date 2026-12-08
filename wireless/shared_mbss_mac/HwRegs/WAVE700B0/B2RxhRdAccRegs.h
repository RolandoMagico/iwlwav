
/***********************************************************************************
File:				B2RxhRdAccRegs.h
Module:				b2RxhRdAcc
SOC Revision:		latest
Generated at:       2022-12-13 10:09:29
Purpose:
Description:		This File was auto generated using SOC Online

************************************************************************************/
#ifndef _B2_RXH_RD_ACC_REGS_H_
#define _B2_RXH_RD_ACC_REGS_H_

/*---------------------------------------------------------------------------------
/						Registers Addresses													 
/----------------------------------------------------------------------------------*/
#include "HwMemoryMap.h"

#define B2_RXH_RD_ACC_BASE_ADDRESS                             MEMORY_MAP_UNIT_20063_BASE_ADDRESS
#define	REG_B2_RXH_RD_ACC_CONFIG_INIT               (B2_RXH_RD_ACC_BASE_ADDRESS + 0x0)
#define	REG_B2_RXH_RD_ACC_STATUS                    (B2_RXH_RD_ACC_BASE_ADDRESS + 0x4)
#define	REG_B2_RXH_RD_ACC_RD_PREFETCH_INTR_MASK     (B2_RXH_RD_ACC_BASE_ADDRESS + 0x8)
#define	REG_B2_RXH_RD_ACC_RD_PREFETCH_INTR_CLEAR    (B2_RXH_RD_ACC_BASE_ADDRESS + 0xC)
#define	REG_B2_RXH_RD_ACC_C0_INCREMENT              (B2_RXH_RD_ACC_BASE_ADDRESS + 0x10)
#define	REG_B2_RXH_RD_ACC_C0_DECREMENT              (B2_RXH_RD_ACC_BASE_ADDRESS + 0x14)
#define	REG_B2_RXH_RD_ACC_C1_INCREMENT              (B2_RXH_RD_ACC_BASE_ADDRESS + 0x18)
#define	REG_B2_RXH_RD_ACC_C1_DECREMENT              (B2_RXH_RD_ACC_BASE_ADDRESS + 0x1C)
#define	REG_B2_RXH_RD_ACC_C2_INCREMENT              (B2_RXH_RD_ACC_BASE_ADDRESS + 0x20)
#define	REG_B2_RXH_RD_ACC_C2_DECREMENT              (B2_RXH_RD_ACC_BASE_ADDRESS + 0x24)
#define	REG_B2_RXH_RD_ACC_RTD_COUNTER               (B2_RXH_RD_ACC_BASE_ADDRESS + 0x28)
#define	REG_B2_RXH_RD_ACC_MSDU_DESC_PEND_CNT0       (B2_RXH_RD_ACC_BASE_ADDRESS + 0x2C)
#define	REG_B2_RXH_RD_ACC_MSDU_DESC_PEND_CNT1       (B2_RXH_RD_ACC_BASE_ADDRESS + 0x30)
#define	REG_B2_RXH_RD_ACC_MSDU_DESC_PEND_CNT2       (B2_RXH_RD_ACC_BASE_ADDRESS + 0x34)
#define	REG_B2_RXH_RD_ACC_MSDU_DESC_PEND_CNT3       (B2_RXH_RD_ACC_BASE_ADDRESS + 0x38)
#define	REG_B2_RXH_RD_ACC_LOGGER_CTRL               (B2_RXH_RD_ACC_BASE_ADDRESS + 0x3C)
#define	REG_B2_RXH_RD_ACC_MSDU_DESC_PEND_CNT_CLR    (B2_RXH_RD_ACC_BASE_ADDRESS + 0x40)
#define	REG_B2_RXH_RD_ACC_DBG_STATE_MACHINES        (B2_RXH_RD_ACC_BASE_ADDRESS + 0x44)
#define	REG_B2_RXH_RD_ACC_DBG_ERRORS                (B2_RXH_RD_ACC_BASE_ADDRESS + 0x48)
#define	REG_B2_RXH_RD_ACC_DBG_STATUSES              (B2_RXH_RD_ACC_BASE_ADDRESS + 0x4C)
#define	REG_B2_RXH_RD_ACC_FREE_RD_LIST_IDX_CFG      (B2_RXH_RD_ACC_BASE_ADDRESS + 0x50)
#define	REG_B2_RXH_RD_ACC_DA_SA_CHECK_EN            (B2_RXH_RD_ACC_BASE_ADDRESS + 0x54)
#define	REG_B2_RXH_RD_ACC_FIFO_DATA_PREF0           (B2_RXH_RD_ACC_BASE_ADDRESS + 0x100)
#define	REG_B2_RXH_RD_ACC_FIFO_DATA_PREF1           (B2_RXH_RD_ACC_BASE_ADDRESS + 0x104)
#define	REG_B2_RXH_RD_ACC_FIFO_DATA_PREF2           (B2_RXH_RD_ACC_BASE_ADDRESS + 0x108)
/*---------------------------------------------------------------------------------
/						Data Type Definition										
/----------------------------------------------------------------------------------*/
/*REG_B2_RXH_RD_ACC_CONFIG_INIT 0x0 */
typedef union
{
	uint32 val;
	struct
	{
		uint32 rdAccEna : 1; //Enable RxH RD-Accelerator. When disabled: legacy (bypass) processing performed., reset value: 0x0, access type: RW
		uint32 alignSourceAdrEn : 1; //enable DMA address alignment to 16 bytes.(RxCB pointer), reset value: 0x0, access type: RW
		uint32 ddrAddrCheckEna : 1; //enable checking if DDR address falls by mistake onto WLAN address space (comparing 6 MS bits to the BAR), reset value: 0x0, access type: RW
		uint32 rdPrefetchEnable : 3; //Each bit enables corresponding Prefetch FIFO fill with free-RDs. , In ârecoveryâ&return process - disable the prefetch. , 0 - Host Data prefetch enable. , 1 - MGMT Host. , 2 - MGMT FW., reset value: 0x0, access type: RW
		uint32 maxRtdIdx : 3; //Defines RTD Ring final entry index (=> Ring size)., reset value: 0x3, access type: RW
		uint32 rtdGenEn : 1; //Enable filling new RTD words 3..24 (above MSDU), reset value: 0x1, access type: RW
		uint32 descUpdEn : 1; //Enable writing to MPDU desc. and RD memories., reset value: 0x1, access type: RW
		uint32 reserved0 : 21;
	} bitFields;
} RegB2RxhRdAccConfigInit_u;

/*REG_B2_RXH_RD_ACC_STATUS 0x4 */
typedef union
{
	uint32 val;
	struct
	{
		uint32 c0NumOfRtd : 3; //Accumulator[0] value: number of RTDs in progress in the Ring, reset value: 0x0, access type: RO
		uint32 reserved0 : 1;
		uint32 c1PendForCpu : 3; //Accumulator[1] value: number of RTDs in the Ring pending for the RxH processing., reset value: 0x0, access type: RO
		uint32 reserved1 : 1;
		uint32 c2PendForDescUpd : 3; //Accumulator[2 value: number of RTDs in the Ring pending for the Descriptor Update processing (after RxH processing done)., reset value: 0x0, access type: RO
		uint32 reserved2 : 1;
		uint32 rdPrefetchIntrStatus : 3; //Each bit relates to the corresponding Prefetch core - if it got "FFFFFF" response to POP request from the Qmanager (meaning "list empty")., reset value: 0x0, access type: RO
		uint32 reserved3 : 1;
		uint32 rdPrefetchFifoEmpty : 3; //Each bit displays corresponding Prefetch FIFO "empty" status., reset value: 0x7, access type: RO
		uint32 reserved4 : 12;
		uint32 rdAccActive : 1; //"0" means all internal state-machines are IDLE and it is safe to re-congiure the block (when disabled!), reset value: 0x0, access type: RO
	} bitFields;
} RegB2RxhRdAccStatus_u;

/*REG_B2_RXH_RD_ACC_RD_PREFETCH_INTR_MASK 0x8 */
typedef union
{
	uint32 val;
	struct
	{
		uint32 rdPrefetchIntrMask : 3; //Bit[i] = ‘1’ meaning do NOT produce “empty_list” IRQ from Prefetch[i], reset value: 0x7, access type: RW
		uint32 reserved0 : 29;
	} bitFields;
} RegB2RxhRdAccRdPrefetchIntrMask_u;

/*REG_B2_RXH_RD_ACC_RD_PREFETCH_INTR_CLEAR 0xC */
typedef union
{
	uint32 val;
	struct
	{
		uint32 rdPrefetchIntrClear : 3; //set '1' to the bit corresponding to the Prefetch core, whose interrupt to be cleared., reset value: 0x0, access type: WO
		uint32 reserved0 : 29;
	} bitFields;
} RegB2RxhRdAccRdPrefetchIntrClear_u;

/*REG_B2_RXH_RD_ACC_C0_INCREMENT 0x10 */
typedef union
{
	uint32 val;
	struct
	{
		uint32 c0Increment : 1; //[for debug] Increments Accumulator[0] - Number of RTDs in progress in Ring., reset value: 0x0, access type: WO
		uint32 reserved0 : 31;
	} bitFields;
} RegB2RxhRdAccC0Increment_u;

/*REG_B2_RXH_RD_ACC_C0_DECREMENT 0x14 */
typedef union
{
	uint32 val;
	struct
	{
		uint32 c0Decrement : 1; //[for debug] Decrements Accumulator[1] - Number of RTDs in progress in Ring., reset value: 0x0, access type: WO
		uint32 reserved0 : 31;
	} bitFields;
} RegB2RxhRdAccC0Decrement_u;

/*REG_B2_RXH_RD_ACC_C1_INCREMENT 0x18 */
typedef union
{
	uint32 val;
	struct
	{
		uint32 c1Increment : 1; //[for debug] Increments Accumulator[1] - Number of RTDs in Ring, pending for CPU., reset value: 0x0, access type: WO
		uint32 reserved0 : 31;
	} bitFields;
} RegB2RxhRdAccC1Increment_u;

/*REG_B2_RXH_RD_ACC_C1_DECREMENT 0x1C */
typedef union
{
	uint32 val;
	struct
	{
		uint32 c1Decrement : 1; //Write by RxH: Decrements Accumulator[1] - Number of RTDs in Ring, pending for CPU., reset value: 0x0, access type: WO
		uint32 reserved0 : 31;
	} bitFields;
} RegB2RxhRdAccC1Decrement_u;

/*REG_B2_RXH_RD_ACC_C2_INCREMENT 0x20 */
typedef union
{
	uint32 val;
	struct
	{
		uint32 c2Increment : 1; //Write by RxH: Increments Accumulator[2] - Number of RTDs in Ring, pending for RD_update (already processed by the RxH)., reset value: 0x0, access type: WO
		uint32 reserved0 : 31;
	} bitFields;
} RegB2RxhRdAccC2Increment_u;

/*REG_B2_RXH_RD_ACC_C2_DECREMENT 0x24 */
typedef union
{
	uint32 val;
	struct
	{
		uint32 c2Decrement : 1; //[for debug] Decrements Accumulator[2] - Number of RTDs in Ring, pending for RD_update (already processed by the RxH)., reset value: 0x0, access type: WO
		uint32 reserved0 : 31;
	} bitFields;
} RegB2RxhRdAccC2Decrement_u;

/*REG_B2_RXH_RD_ACC_RTD_COUNTER 0x28 */
typedef union
{
	uint32 val;
	struct
	{
		uint32 rtdCounter : 32; //Number of RTDs generated by the RD Acc, wrap around., reset value: 0x0, access type: RO
	} bitFields;
} RegB2RxhRdAccRtdCounter_u;

/*REG_B2_RXH_RD_ACC_MSDU_DESC_PEND_CNT0 0x2C */
typedef union
{
	uint32 val;
	struct
	{
		uint32 msduDescPendCnt0 : 32; //Counts MSDU desc FIFO push events, when the FIFO was below 25% full., reset value: 0x0, access type: RO
	} bitFields;
} RegB2RxhRdAccMsduDescPendCnt0_u;

/*REG_B2_RXH_RD_ACC_MSDU_DESC_PEND_CNT1 0x30 */
typedef union
{
	uint32 val;
	struct
	{
		uint32 msduDescPendCnt1 : 32; //Counts MSDU desc FIFO push events, when the FIFO was 25%..50% full., reset value: 0x0, access type: RO
	} bitFields;
} RegB2RxhRdAccMsduDescPendCnt1_u;

/*REG_B2_RXH_RD_ACC_MSDU_DESC_PEND_CNT2 0x34 */
typedef union
{
	uint32 val;
	struct
	{
		uint32 msduDescPendCnt2 : 32; //Counts MSDU desc FIFO push events, when the FIFO was 50%..75% full., reset value: 0x0, access type: RO
	} bitFields;
} RegB2RxhRdAccMsduDescPendCnt2_u;

/*REG_B2_RXH_RD_ACC_MSDU_DESC_PEND_CNT3 0x38 */
typedef union
{
	uint32 val;
	struct
	{
		uint32 msduDescPendCnt3 : 32; //Counts MSDU desc FIFO push events, when the FIFO was above 75% full., reset value: 0x0, access type: RO
	} bitFields;
} RegB2RxhRdAccMsduDescPendCnt3_u;

/*REG_B2_RXH_RD_ACC_LOGGER_CTRL 0x3C */
typedef union
{
	uint32 val;
	struct
	{
		uint32 loggerEna : 1; //no description, reset value: 0x0, access type: RW
		uint32 loggerPrio : 2; //no description, reset value: 0x0, access type: RW
		uint32 loggerBusy : 1; //no description, reset value: 0x0, access type: RO
		uint32 loggerMsgEna : 5; //Specific messages enable bits: , Bit #0 â enable MSDU desc FIFO Logger message , Bit #1 â enable RTD_Gen Logger message , Bit #2 â enable Prefetchers Logger message , Bit #3 â enable Desc. Upd. Logger message , Bit #4 â enable SMC Logger message , , reset value: 0x0, access type: RW
		uint32 reserved0 : 23;
	} bitFields;
} RegB2RxhRdAccLoggerCtrl_u;

/*REG_B2_RXH_RD_ACC_MSDU_DESC_PEND_CNT_CLR 0x40 */
typedef union
{
	uint32 val;
	struct
	{
		uint32 msduDescPendCntClr : 1; //Clears all MSDU desc FIFO statistics counters., reset value: 0x0, access type: WO
		uint32 reserved0 : 31;
	} bitFields;
} RegB2RxhRdAccMsduDescPendCntClr_u;

/*REG_B2_RXH_RD_ACC_DBG_STATE_MACHINES 0x44 */
typedef union
{
	uint32 val;
	struct
	{
		uint32 dbgRtdGenSm : 3; //RTD Generator sub-block State Machine., reset value: 0x0, access type: RO
		uint32 reserved0 : 1;
		uint32 dbgDescUpdSm : 4; //Descriptor Update sub-block State Machine., reset value: 0x0, access type: RO
		uint32 dbgPrefetchSm : 6; //bits[1:0] - Prefetch core 0 State Machine. , bits[3:2] - Prefetch core 1 State Machine. , bits[5:4] - Prefetch core 2 State Machine., reset value: 0x0, access type: RO
		uint32 reserved1 : 18;
	} bitFields;
} RegB2RxhRdAccDbgStateMachines_u;

/*REG_B2_RXH_RD_ACC_DBG_ERRORS 0x48 */
typedef union
{
	uint32 val;
	struct
	{
		uint32 dbgAccumErr : 3; //Bit per Accumulator. '1' = width exceeded error (underflow or overflow)., reset value: 0x0, access type: RO
		uint32 reserved0 : 1;
		uint32 dbgMsduFifoWasFull : 1; //Sticky. Cleared on rd_acc_ena rise., reset value: 0x0, access type: RO
		uint32 dbgCoordFifoWasFull : 1; //Sticky. Cleared on rd_acc_ena rise. , '1' = RxCoordinator reported its FIFO full when Desc. Update tried to send new MPDU ptr. , reset value: 0x0, access type: RO
		uint32 dbgWasDaSaErr : 1; //sticky bit - will be 1 after the first addr check error, reset value: 0x0, access type: RO
		uint32 reserved1 : 25;
	} bitFields;
} RegB2RxhRdAccDbgErrors_u;

/*REG_B2_RXH_RD_ACC_DBG_STATUSES 0x4C */
typedef union
{
	uint32 val;
	struct
	{
		uint32 dbgPrefWordType : 3; //Bit per Prefetch FIFO: , â0â = ânext word is RD ptrâ; â1â = ânext word is RD.W0modâ, reset value: 0x0, access type: RO
		uint32 dbgRxCoordFifoFull : 1; //RxCoordinator reports its FIFO full, reset value: 0x0, access type: RO
		uint32 reserved0 : 4;
		uint32 dbgRingPtrRtdGen : 8; //Current RTD Ring entry start pointer (in words) - from the RTD Generator sub-block., reset value: 0x0, access type: RO
		uint32 dbgRingPtrDescUpd : 8; //Current RTD Ring entry start pointer (in words) - from the Descriptor Update sub-block., reset value: 0x0, access type: RO
		uint32 dbgMsduFifoUsedw : 8; //Current number of MSDU descriptors in the FIFO (0..130), reset value: 0x0, access type: RO
	} bitFields;
} RegB2RxhRdAccDbgStatuses_u;

/*REG_B2_RXH_RD_ACC_FREE_RD_LIST_IDX_CFG 0x50 */
typedef union
{
	uint32 val;
	struct
	{
		uint32 indexOfRdList0 : 7; //Free RD list index ("Host data") to pop from., reset value: 0x0, access type: RW
		uint32 reserved0 : 1;
		uint32 indexOfRdList1 : 7; //Free RD list index ("MGMT Host") to pop from., reset value: 0x0, access type: RW
		uint32 reserved1 : 1;
		uint32 indexOfRdList2 : 7; //Free RD list index ("MGMT FW") to pop from., reset value: 0x0, access type: RW
		uint32 reserved2 : 9;
	} bitFields;
} RegB2RxhRdAccFreeRdListIdxCfg_u;

/*REG_B2_RXH_RD_ACC_DA_SA_CHECK_EN 0x54 */
typedef union
{
	uint32 val;
	struct
	{
		uint32 daSaCheckEn : 32; //each bit enables the address check for the corresponding RD_type (refer to the descriptors XLS enum). Default value enables addr. check for Unicast Data frames. Set zero to disable the check completely., reset value: 0x00060009, access type: RW
	} bitFields;
} RegB2RxhRdAccDaSaCheckEn_u;

/*REG_B2_RXH_RD_ACC_FIFO_DATA_PREF0 0x100 */
typedef union
{
	uint32 val;
	struct
	{
		uint32 fifoDataPref0 : 32; //Prefetch FIFO 0 ("Host data" RD list): , 1st read: RD pointer, 32b (or FF_FFFF if FIFO empty and read pointer is unchanged) , 2nd read: Word #0 of the RD. , (and so on), reset value: 0x0, access type: RO
	} bitFields;
} RegB2RxhRdAccFifoDataPref0_u;

/*REG_B2_RXH_RD_ACC_FIFO_DATA_PREF1 0x104 */
typedef union
{
	uint32 val;
	struct
	{
		uint32 fifoDataPref1 : 32; //Prefetch FIFO 1 ("MGMT Host" RD list): , 1st read: RD pointer, 32b (or FF_FFFF if FIFO empty and read pointer is unchanged) , 2nd read: Word #0 of the RD, modified. , (and so on), reset value: 0x0, access type: RO
	} bitFields;
} RegB2RxhRdAccFifoDataPref1_u;

/*REG_B2_RXH_RD_ACC_FIFO_DATA_PREF2 0x108 */
typedef union
{
	uint32 val;
	struct
	{
		uint32 fifoDataPref2 : 32; //Prefetch FIFO 2 ("MGMT FW" RD list): , 1st read: RD pointer, 32b (or FF_FFFF if FIFO empty and read pointer is unchanged) , 2nd read: Word #0 of the RD, modified. , (and so on), reset value: 0x0, access type: RO
	} bitFields;
} RegB2RxhRdAccFifoDataPref2_u;



#endif // _B2_RXH_RD_ACC_REGS_H_
