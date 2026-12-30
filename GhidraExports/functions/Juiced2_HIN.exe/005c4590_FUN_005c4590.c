// FUN_005c4590 at 005c4590

void FUN_005c4590(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x20,0x10,0,0,piVar1);
  if (iVar2 != 0) {
    FUN_005c3f20(param_2,param_3,param_4);
    FUN_0066ce10();
    return;
  }
  FUN_0066ce10();
  return;
}

