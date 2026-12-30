// FUN_0094bf0f at 0094bf0f

int __thiscall FUN_0094bf0f(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_0094b2f4();
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_00936e15(0x28);
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)FUN_0094b457();
    }
    if (puVar3 == (undefined4 *)0x0) {
      iVar2 = -0x7ff8fff2;
    }
    else {
      iVar2 = FUN_0094b49c(param_1,param_2,param_3 + param_2);
      if ((iVar2 < 0) || (iVar2 = FUN_0094bdc0(puVar3), iVar2 < 0)) {
        (**(code **)*puVar3)(1);
      }
      else {
        FUN_0094b88b(0xd);
      }
    }
  }
  return iVar2;
}

