// FUN_00596dd0 at 00596dd0

void FUN_00596dd0(void)

{
  void *unaff_ESI;
  
  _memset(unaff_ESI,0,0x400);
  _memset((void *)((int)unaff_ESI + 0x400),0,0x400);
  if (DAT_007adc94 == 0) {
    FUN_00597040();
  }
  return;
}

