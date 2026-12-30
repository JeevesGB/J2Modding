// FUN_004e54ef at 004e54ef

undefined4 __fastcall FUN_004e54ef(int param_1)

{
  int *piVar1;
  
  *(undefined4 *)(param_1 + 0x74) = 0;
  if ((0 < *(int *)(param_1 + 8)) &&
     (piVar1 = (int *)**(int **)(param_1 + 4), piVar1 != *(int **)(param_1 + 4))) {
    do {
      FUN_004e520e(piVar1);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(param_1 + 4));
  }
  return *(undefined4 *)(param_1 + 0x74);
}

