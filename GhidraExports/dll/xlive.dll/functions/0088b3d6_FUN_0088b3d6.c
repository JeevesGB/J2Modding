// FUN_0088b3d6 at 0088b3d6

void __thiscall FUN_0088b3d6(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  
  iVar1 = FUN_0093915f(*(undefined4 *)(param_1 + 4),*param_3);
  if (iVar1 == 0) {
    iVar1 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x18),0);
    if (-1 < iVar1) {
      FUN_00942c3e(*(undefined4 *)(param_1 + 0x1c),1);
    }
    *param_4 = 1;
  }
  else {
    *param_4 = 0;
  }
  return;
}

