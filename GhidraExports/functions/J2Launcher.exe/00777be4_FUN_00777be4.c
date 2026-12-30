// FUN_00777be4 at 00777be4

undefined4 FUN_00777be4(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    return 1;
  }
  iVar1 = FUN_00777aa2(0,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_00777921(param_1,iVar1,param_3);
  FUN_0076374b(iVar1);
  return uVar2;
}

