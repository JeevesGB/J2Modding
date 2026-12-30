// FUN_008b72e7 at 008b72e7

undefined4 __thiscall FUN_008b72e7(int param_1,uint *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  *param_3 = 1;
  param_2[3] = 0;
  if ((*param_2 < *(uint *)(param_1 + 0x10)) && (param_2[1] == 0)) {
    iVar1 = FUN_009cdf7f(*param_2);
    if (iVar1 != 0) {
      uVar2 = FUN_009cf111(*(undefined4 *)(iVar1 + 4));
      uVar3 = FUN_009cf150(uVar2);
      param_2[3] = uVar3;
    }
  }
  return 0;
}

