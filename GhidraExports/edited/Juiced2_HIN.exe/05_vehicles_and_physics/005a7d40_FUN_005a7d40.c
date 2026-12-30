// FUN_005a7d40 at 005a7d40

void FUN_005a7d40(short *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_ECX;
  
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x78,0x10,0,0,piVar1);
  if (iVar2 != 0) {
    FUN_005a7d90(extraout_ECX,param_1);
    FUN_0066ce10();
    return;
  }
  FUN_0066ce10();
  return;
}

