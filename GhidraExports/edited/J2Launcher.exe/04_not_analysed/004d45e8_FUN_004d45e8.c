// FUN_004d45e8 at 004d45e8

void FUN_004d45e8(void)

{
  int unaff_EBX;
  
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x004d45fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(unaff_EBX + -0xe7b8))();
  return;
}

