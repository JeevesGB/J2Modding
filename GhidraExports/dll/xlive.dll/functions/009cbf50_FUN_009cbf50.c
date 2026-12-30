// FUN_009cbf50 at 009cbf50

undefined4 __thiscall FUN_009cbf50(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  uVar2 = FUN_0094552b(L"XuiList");
  uVar1 = param_2;
  iVar3 = FUN_0093eb31(param_2,uVar2);
  if (iVar3 == 0) {
    *param_3 = 0;
  }
  else {
    param_2 = uVar1;
    uVar4 = (**(code **)(*param_1 + 0x10))(&param_2,param_3);
  }
  return uVar4;
}

