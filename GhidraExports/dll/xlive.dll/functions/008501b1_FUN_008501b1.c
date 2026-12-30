// FUN_008501b1 at 008501b1

void __thiscall FUN_008501b1(int param_1,undefined1 param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined1 unaff_retaddr;
  
  piVar1 = *(int **)(param_1 + 0x10);
  *(undefined4 **)(param_1 + 0x10) = param_3;
  if (param_3 != (undefined4 *)0x0) {
    (**(code **)*param_3)(param_1 + 0x14);
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(param_1 + 0x14);
    *(undefined1 *)(param_1 + 8) = unaff_retaddr;
    return;
  }
  *(undefined1 *)(param_1 + 8) = param_2;
  return;
}

