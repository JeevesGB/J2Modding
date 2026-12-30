// FUN_0076022d at 0076022d

uint FUN_0076022d(void)

{
  uint uVar1;
  int local_8;
  
  local_8 = 0;
  uVar1 = FUN_004e1aab(0x20,PTR_DAT_00a2df58,&LAB_004e0821,DAT_00aea500,DAT_00aea504,&local_8);
  if (local_8 != 5) {
    return uVar1 & 0xffffff00;
  }
  uVar1 = FUN_00760b82();
  return uVar1;
}

