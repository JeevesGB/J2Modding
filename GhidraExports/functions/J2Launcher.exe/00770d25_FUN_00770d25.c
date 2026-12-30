// FUN_00770d25 at 00770d25

undefined4 FUN_00770d25(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == -1) {
    return 1;
  }
  iVar1 = FUN_00770c2c(param_2);
  if (iVar1 == -1) {
    uVar2 = (*(code *)PTR_FUN_00b28fb8)(param_2,param_1,param_3);
    return uVar2;
  }
  iVar1 = FUN_00770bff(iVar1);
  uVar2 = (**(code **)(iVar1 + 8))(iVar1,param_1,param_3);
  return uVar2;
}

