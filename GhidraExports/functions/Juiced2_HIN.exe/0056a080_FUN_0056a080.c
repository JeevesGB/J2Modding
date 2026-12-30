// FUN_0056a080 at 0056a080

void FUN_0056a080(int *param_1)

{
  int *piVar1;
  int unaff_ESI;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(unaff_ESI + 0x110) - *(int *)(unaff_ESI + 0x10c) >> 2 != 0) {
    do {
      piVar1 = *(int **)(*(int *)(unaff_ESI + 0x10c) + uVar2 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x48))(0);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(unaff_ESI + 0x110) - *(int *)(unaff_ESI + 0x10c) >> 2));
  }
  if (*(int **)(unaff_ESI + 300) != (int *)0x0) {
    (**(code **)(**(int **)(unaff_ESI + 300) + 0x48))(0);
    *(undefined4 *)(unaff_ESI + 300) = 0;
  }
  if (param_1 != (int *)0x0) {
    *(int **)(unaff_ESI + 300) = param_1;
    (**(code **)(*param_1 + 0x48))(1);
  }
  return;
}

