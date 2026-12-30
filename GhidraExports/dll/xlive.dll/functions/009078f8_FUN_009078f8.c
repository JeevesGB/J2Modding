// FUN_009078f8 at 009078f8

void FUN_009078f8(void)

{
  undefined4 in_EAX;
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = (code *)___delayLoadHelper2_8(&ImgDelayDescr_00a2673c,in_EAX);
                    /* WARNING: Could not recover jumptable at 0x00907907. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

