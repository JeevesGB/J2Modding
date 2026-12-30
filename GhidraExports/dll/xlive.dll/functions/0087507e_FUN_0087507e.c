// FUN_0087507e at 0087507e

void FUN_0087507e(int param_1,int param_2,int param_3,undefined4 *param_4,undefined4 param_5,
                 undefined4 param_6)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = param_1 + 0xc + param_2 * 4;
  (**(code **)(**(int **)(param_1 + 8) + 0x13c))
            (*(int **)(param_1 + 8),param_2,param_3,-(uint)(param_4 != (undefined4 *)0x0) & uVar1,
             param_5,param_6);
  if ((param_4 != (undefined4 *)0x0) && (param_3 != 0)) {
    iVar3 = uVar1 - (int)param_4;
    do {
      uVar2 = FUN_0087488f(param_1,*(undefined4 *)(iVar3 + (int)param_4));
      *param_4 = uVar2;
      param_4 = param_4 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}

