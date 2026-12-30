// FUN_0089272e at 0089272e

undefined4 __thiscall FUN_0089272e(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 8) == (int *)0x0) {
    *param_3 = 0;
    uVar1 = 0;
  }
  else {
    if (**(int **)(**(int **)(param_1 + 8) + param_2 * 4) == 0) {
      uVar1 = *(undefined4 *)(DAT_00a799b4 + 0x58);
    }
    else {
      uVar1 = *(undefined4 *)(DAT_00a799b4 + 0x58);
    }
    uVar1 = FUN_009c15ca(param_3,uVar1,0);
  }
  return uVar1;
}

