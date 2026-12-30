// FUN_00660cc0 at 00660cc0

void FUN_00660cc0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x60,0x10,0,0,piVar1);
  if (iVar2 != 0) {
    FUN_00660b90(param_1);
    FUN_0066ce10();
    return;
  }
  FUN_0066ce10();
  return;
}

