// FUN_00660a20 at 00660a20

void FUN_00660a20(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x19c,0x10,0,0,piVar1);
  if (iVar2 != 0) {
    FUN_00660ea0(param_1,param_2);
    FUN_0066ce10();
    return;
  }
  FUN_0066ce10();
  return;
}

