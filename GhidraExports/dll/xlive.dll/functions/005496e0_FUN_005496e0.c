// FUN_005496e0 at 005496e0

undefined4 FUN_005496e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  int local_8;
  
  local_8 = 0;
  uVar1 = FUN_00543057(0x4000000,0x4c,&local_8);
  if (local_8 != 0) {
    FUN_005492a0();
    FUN_0054966f(param_1,param_2,param_3);
  }
  *param_4 = local_8;
  return uVar1;
}

