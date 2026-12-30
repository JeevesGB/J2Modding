// FUN_0088d98f at 0088d98f

undefined4 __thiscall FUN_0088d98f(int *param_1,byte param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int local_14 [4];
  
  iVar1 = (**(code **)(*param_1 + 0x34))();
  *param_4 = iVar1;
  if (((param_2 & 2) != 0) && (iVar1 != 0)) {
    FUN_0088d6a2(param_3,iVar1);
    (**(code **)(*param_1 + 0x3c))(local_14);
    if (local_14[0] != 0) {
      FUN_005431b5(local_14[0]);
    }
  }
  return 0;
}

