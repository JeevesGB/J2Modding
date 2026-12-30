// FUN_00785e90 at 00785e90

/* WARNING: Instruction at (ram,0x00785f2e) overlaps instruction at (ram,0x00785f2a)
    */
/* WARNING: Removing unreachable block (ram,0x00785efd) */

ulonglong FUN_00785e90(void)

{
  int *piVar1;
  char *pcVar2;
  int extraout_ECX;
  int unaff_EDI;
  byte in_CF;
  ulonglong uVar3;
  
                    /* WARNING: Call to offcut address within same function */
  uVar3 = func_0x00785ea3();
  pcVar2 = (char *)uVar3;
  piVar1 = (int *)(unaff_EDI + extraout_ECX * 4);
  *piVar1 = (*piVar1 - (int)pcVar2) - (uint)in_CF;
  *pcVar2 = *pcVar2 + (char)(uVar3 >> 0x20);
  *pcVar2 = *pcVar2 + (char)uVar3;
  *(char *)(unaff_EDI + -0x78aedbf4) = *(char *)(unaff_EDI + -0x78aedbf4) + (char)uVar3;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return uVar3 & 0xffffffffffffff04;
}

