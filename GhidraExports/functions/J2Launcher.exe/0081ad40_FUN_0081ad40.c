// FUN_0081ad40 at 0081ad40

/* WARNING: Instruction at (ram,0x0081ad83) overlaps instruction at (ram,0x0081ad7f)
    */

uint FUN_0081ad40(void)

{
  int iVar1;
  char *pcVar2;
  char extraout_CL;
  int unaff_ESI;
  byte in_CF;
  
                    /* WARNING: Call to offcut address within same function */
  iVar1 = func_0x0081ad52();
  pcVar2 = (char *)((iVar1 + -0x67be373a) - (uint)in_CF);
  *(char *)(unaff_ESI + 0x40240481) = *(char *)(unaff_ESI + 0x40240481) + extraout_CL;
  *pcVar2 = *pcVar2 + (char)pcVar2;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return (uint)pcVar2 ^ 0x24;
}

