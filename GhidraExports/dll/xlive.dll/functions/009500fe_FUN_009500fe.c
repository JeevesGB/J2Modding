// FUN_009500fe at 009500fe

void FUN_009500fe(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 8) = 1;
  FUN_0094fcbd(*piVar1,0);
  FUN_0094fcbd(piVar1[1] + *piVar1,1);
  FUN_0094be82();
  return;
}

