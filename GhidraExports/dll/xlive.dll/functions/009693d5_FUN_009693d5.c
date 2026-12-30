// FUN_009693d5 at 009693d5

void __thiscall FUN_009693d5(int param_1,int param_2)

{
  int *piVar1;
  
  param_2 = param_2 * 4;
  piVar1 = (int *)(*(int *)(param_1 + 8) + param_2);
  if (*piVar1 != 0) {
    if ((*(byte *)(param_1 + 0xc) & 3) == 0) {
      FUN_00936e40(*(undefined4 *)*piVar1);
    }
    **(undefined4 **)(param_2 + *(int *)(param_1 + 8)) = 0;
    FUN_00936e40(*(undefined4 *)(*(int *)(param_2 + *(int *)(param_1 + 8)) + 4));
    *(undefined4 *)(*(int *)(param_2 + *(int *)(param_1 + 8)) + 4) = 0;
    FUN_00936e40(*(undefined4 *)(*(int *)(param_1 + 8) + param_2));
  }
  return;
}

