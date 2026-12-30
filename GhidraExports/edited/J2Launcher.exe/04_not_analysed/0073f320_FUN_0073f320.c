// FUN_0073f320 at 0073f320

/* WARNING: Instruction at (ram,0x0073f362) overlaps instruction at (ram,0x0073f35e)
    */

void FUN_0073f320(void)

{
  char *pcVar1;
  char extraout_CL;
  int unaff_ESI;
  
  pcVar1 = (char *)FUN_0073f330();
  *(char *)(unaff_ESI + 0x5d) = *(char *)(unaff_ESI + 0x5d) - extraout_CL;
  *pcVar1 = *pcVar1 + (char)((uint)pcVar1 >> 8);
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return;
}

