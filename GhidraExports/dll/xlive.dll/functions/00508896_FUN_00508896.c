// FUN_00508896 at 00508896

undefined4 __thiscall
FUN_00508896(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  iVar1 = FUN_0050868e(0x28);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_005086a4();
  }
  if (iVar1 != 0) {
    iVar2 = FUN_005086f1(param_1,param_3,param_4,param_5,param_6);
    if (iVar2 == 0) {
      FUN_00508862(1);
    }
    else {
      *(int *)(iVar1 + 0x24) = *param_2;
      *param_2 = iVar1;
      uVar3 = 1;
    }
  }
  return uVar3;
}

