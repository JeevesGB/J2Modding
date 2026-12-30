// FUN_00863dc0 at 00863dc0

/* WARNING: Instruction at (ram,0x00863e4e) overlaps instruction at (ram,0x00863e4a)
    */

char * FUN_00863dc0(void)

{
  char *pcVar1;
  byte extraout_DL;
  int unaff_ESI;
  
                    /* WARNING: Call to offcut address within same function */
  pcVar1 = (char *)func_0x00863dd2();
  *(byte *)(unaff_ESI + 0x7b) = *(byte *)(unaff_ESI + 0x7b) & extraout_DL;
  pcVar1[0x74] = pcVar1[0x74] + extraout_DL;
  *pcVar1 = *pcVar1 + (char)pcVar1;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return pcVar1;
}

