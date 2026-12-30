// FUN_008ba9b0 at 008ba9b0

undefined4 __thiscall FUN_008ba9b0(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  uVar2 = FUN_0094552b(L"XuiButton");
  uVar1 = param_2;
  iVar3 = FUN_0093eb31(param_2,uVar2);
  if (iVar3 == 0) {
    uVar2 = FUN_0094552b(L"XuiList");
    iVar3 = FUN_0093eb31(uVar1,uVar2);
    if (iVar3 == 0) {
      *param_3 = 0;
    }
    else {
      param_2 = uVar1;
      uVar4 = (**(code **)(*param_1 + 0x54))(&param_2,param_3);
    }
  }
  else {
    param_2 = uVar1;
    uVar4 = (**(code **)(*param_1 + 0x50))(&param_2,param_3);
  }
  return uVar4;
}

