// FUN_0077e7ea at 0077e7ea

undefined4
FUN_0077e7ea(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  FUN_0076ee64(param_5);
  iVar1 = FUN_0076ef0b(param_5);
  if (iVar1 != 0) {
    if (param_3 != 0) {
      if (param_2 == param_3) {
        iVar2 = FUN_0077e3b7(iVar1,param_2);
      }
      else {
        iVar2 = FUN_0076fdf3(iVar1,param_2,param_3,param_5);
      }
      param_2 = iVar1;
      if (iVar2 == 0) goto LAB_0077e84d;
    }
    uVar3 = FUN_0077e5fd(0,param_1,param_2,param_4,param_5);
  }
LAB_0077e84d:
  FUN_0076eead(param_5);
  return uVar3;
}

