// FUN_00875478 at 00875478

void FUN_00875478(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = param_1;
  (**(code **)(**(int **)(param_1 + 8) + 0x174))
            (*(int **)(param_1 + 8),param_2,-(uint)(param_3 != (undefined4 *)0x0) & param_1 + 0xcU);
  if ((param_3 != (undefined4 *)0x0) && (param_2 != 0)) {
    iVar3 = (param_1 + 0xcU) - (int)param_3;
    param_1 = param_2;
    do {
      uVar2 = FUN_0087488f(iVar1,*(undefined4 *)(iVar3 + (int)param_3));
      *param_3 = uVar2;
      param_3 = param_3 + 1;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  if ((param_4 != (undefined4 *)0x0) && (param_2 != 0)) {
    for (; param_2 != 0; param_2 = param_2 + -1) {
      *param_4 = 0xffffffff;
      param_4 = param_4 + 1;
    }
  }
  return;
}

