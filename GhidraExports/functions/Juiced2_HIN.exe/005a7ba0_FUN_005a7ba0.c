// FUN_005a7ba0 at 005a7ba0

void FUN_005a7ba0(short *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x80,0x10,0,0,piVar1);
  if (iVar2 != 0) {
    FUN_005a7c00(param_1,param_2,param_3);
    FUN_0066ce10();
    return;
  }
  FUN_0066ce10();
  return;
}

