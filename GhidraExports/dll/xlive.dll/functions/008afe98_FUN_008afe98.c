// FUN_008afe98 at 008afe98

undefined4 FUN_008afe98(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  uVar2 = FUN_0094552b(L"XuiButton");
  uVar1 = param_1;
  iVar3 = FUN_0093eb31(param_1,uVar2);
  if (iVar3 == 0) {
    uVar2 = FUN_0094552b(L"XuiList");
    iVar3 = FUN_0093eb31(uVar1,uVar2);
    if (iVar3 == 0) {
      *param_2 = 0;
    }
    else {
      param_1 = uVar1;
      uVar4 = FUN_008afe62(&param_1,param_2);
    }
  }
  else {
    param_1 = uVar1;
    uVar4 = FUN_008afa01(&param_1,param_2);
  }
  return uVar4;
}

