// FUN_0055fa20 at 0055fa20

undefined4 __fastcall FUN_0055fa20(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 != (int *)0x0) {
    FUN_0055fd50(piVar1);
    FUN_0056e3b0((int)piVar1);
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  return 1;
}

