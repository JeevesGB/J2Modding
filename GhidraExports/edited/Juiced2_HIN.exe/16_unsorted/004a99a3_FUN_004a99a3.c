// FUN_004a99a3 at 004a99a3

void FUN_004a99a3(void)

{
  int *piVar1;
  int iVar2;
  void *extraout_ECX;
  
  if (DAT_007a09c8 == 0) {
    piVar1 = FUN_00571db0();
    iVar2 = FUN_00401063(0x4bc,0x10,0,0,piVar1);
    if (iVar2 == 0) {
      DAT_007a09c8 = 0;
    }
    else {
      DAT_007a09c8 = FUN_004a99dc(extraout_ECX);
    }
  }
  return;
}

