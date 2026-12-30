// FUN_005300c0 at 005300c0

void FUN_005300c0(void)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_007a0aec == 0) {
    piVar1 = FUN_00571db0();
    iVar2 = FUN_00401063(0x88,0x10,0,0,piVar1);
    if (iVar2 != 0) {
      DAT_007a0aec = FUN_00530100();
      return;
    }
    DAT_007a0aec = 0;
  }
  return;
}

