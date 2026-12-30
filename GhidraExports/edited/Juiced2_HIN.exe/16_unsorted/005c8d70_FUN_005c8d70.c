// FUN_005c8d70 at 005c8d70

void FUN_005c8d70(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x20,0x10,0,0,piVar1);
  if (iVar2 != 0) {
    FUN_005c8070(param_1,param_2,param_3);
    FUN_00576680();
    return;
  }
  FUN_00576680();
  return;
}

