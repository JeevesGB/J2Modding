// FUN_0072c560 at 0072c560

/* WARNING: Instruction at (ram,0x0072c5fc) overlaps instruction at (ram,0x0072c5f8)
    */

ulonglong FUN_0072c560(void)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  char *pcVar4;
  int extraout_EDX;
  int unaff_EBX;
  uint unaff_EBP;
  int unaff_EDI;
  
                    /* WARNING: Call to offcut address within same function */
  func_0x0072c573();
  pbVar1 = (byte *)(unaff_EDI + -0x79);
  bVar2 = *pbVar1;
  bVar3 = (byte)unaff_EBP;
  *pbVar1 = *pbVar1 + bVar3;
  *(char *)(unaff_EBX + 0x48100ca) = *(char *)(unaff_EBX + 0x48100ca) + bVar3 + CARRY1(bVar2,bVar3);
  pcVar4 = (char *)(unaff_EBP & 0xffffff9b);
  *pcVar4 = *pcVar4 + (char)pcVar4;
  *(char *)(extraout_EDX + -0x75) = *(char *)(extraout_EDX + -0x75) + (char)extraout_EDX;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return CONCAT44(&stack0x00000008,unaff_EBP) & 0xffffffffffffff00;
}

