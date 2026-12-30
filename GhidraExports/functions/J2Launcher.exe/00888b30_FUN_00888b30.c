// FUN_00888b30 at 00888b30

/* WARNING: Instruction at (ram,0x00888b6b) overlaps instruction at (ram,0x00888b67)
    */

void FUN_00888b30(undefined4 param_1)

{
  int iVar1;
  char unaff_BH;
  
  iVar1 = FUN_00888b41();
  *(char *)(&param_1 + iVar1) = *(char *)(&param_1 + iVar1) + unaff_BH;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return;
}

