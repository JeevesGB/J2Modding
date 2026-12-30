// FUN_00907be4 at 00907be4

void FUN_00907be4(void)

{
  undefined4 in_EAX;
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = (code *)___delayLoadHelper2_8(&ImgDelayDescr_00a2681c,in_EAX);
                    /* WARNING: Could not recover jumptable at 0x00907bf3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

