// FUN_009b6fcf at 009b6fcf

undefined4 __thiscall
FUN_009b6fcf(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((((param_1[2] != param_1[3]) && (iVar2 = FUN_009b6813(param_2), iVar2 != 0)) &&
      (iVar1 = *(int *)(iVar2 + 0x50), iVar1 != 0x12121212)) &&
     ((iVar1 != 0x34343434 && ((-1 < iVar1 || (param_4 < 0)))))) {
    FUN_009ad434(iVar2);
    uVar3 = (**(code **)(*param_1 + 0x18))(iVar2,param_4,param_5);
    FUN_009badf9(iVar2);
    return uVar3;
  }
  return 0x807a100a;
}

