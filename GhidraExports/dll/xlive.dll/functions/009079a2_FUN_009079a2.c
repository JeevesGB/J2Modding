// FUN_009079a2 at 009079a2

void FUN_009079a2(void)

{
  undefined4 in_EAX;
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = (code *)___delayLoadHelper2_8(&ImgDelayDescr_00a2679c,in_EAX);
                    /* WARNING: Could not recover jumptable at 0x009079b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

