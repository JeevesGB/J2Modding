// FUN_00863580 at 00863580

/* WARNING: Instruction at (ram,0x008635d9) overlaps instruction at (ram,0x008635d5)
    */

ulonglong FUN_00863580(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  char *pcVar3;
  int extraout_ECX;
  int unaff_EBP;
  undefined1 *unaff_EDI;
  char in_CF;
  undefined8 uVar4;
  
                    /* WARNING: Call to offcut address within same function */
  uVar4 = func_0x0086359a(param_1);
  *(int *)(unaff_EBP + 0x4817200) = *(int *)(unaff_EBP + 0x4817200) + 1;
  uVar2 = CONCAT31((int3)((ulonglong)uVar4 >> 8),(char)uVar4 + '`' + in_CF);
  pcVar3 = (char *)(uVar2 & 0xffffff4f);
  *pcVar3 = *pcVar3 + (char)pcVar3;
  *(char *)(extraout_ECX + 0xd7ec4ff) = *(char *)(extraout_ECX + 0xd7ec4ff) + (char)pcVar3;
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)((ulonglong)uVar4 >> 0x20);
  uVar1 = in((short)((ulonglong)uVar4 >> 0x20));
  *unaff_EDI = uVar1;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return CONCAT44((int)((ulonglong)uVar4 >> 0x20),uVar2) & 0xffffffffffffff04;
}

