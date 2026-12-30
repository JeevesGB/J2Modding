// FUN_00822d00 at 00822d00

/* WARNING: Instruction at (ram,0x00822d45) overlaps instruction at (ram,0x00822d41)
    */

undefined4 FUN_00822d00(void)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  iVar1 = FUN_00822d13();
  *(char *)(iVar1 * 2) = *(char *)(iVar1 * 2) + (char)((uint)iVar1 >> 8);
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return extraout_ECX;
}

