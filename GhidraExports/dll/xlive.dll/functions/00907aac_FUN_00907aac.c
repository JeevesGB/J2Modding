// FUN_00907aac at 00907aac

void FUN_00907aac(void)

{
  undefined4 in_EAX;
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = (code *)___delayLoadHelper2_8(&ImgDelayDescr_00a267dc,in_EAX);
                    /* WARNING: Could not recover jumptable at 0x00907abb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

