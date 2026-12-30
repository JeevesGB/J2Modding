// FUN_0057f030 at 0057f030

void FUN_0057f030(undefined4 param_1,undefined2 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x9b0,0x10,0,0,piVar1);
  if (iVar2 != 0) {
    FUN_0058ac40(param_1,param_2);
    FUN_0066ce10();
    return;
  }
  FUN_0066ce10();
  return;
}

