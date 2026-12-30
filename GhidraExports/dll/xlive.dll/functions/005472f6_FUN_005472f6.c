// FUN_005472f6 at 005472f6

int FUN_005472f6(void)

{
  int iVar1;
  
  iVar1 = FUN_00547074();
  if (iVar1 == 0) {
    iVar1 = FUN_00500492();
    iVar1 = (-(uint)(iVar1 != 0) & 0x10) + 0xee;
  }
  else {
    iVar1 = *(int *)(iVar1 + 0x18);
    FUN_00544262();
  }
  return iVar1;
}

