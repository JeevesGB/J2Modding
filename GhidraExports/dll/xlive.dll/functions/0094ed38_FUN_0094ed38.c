// FUN_0094ed38 at 0094ed38

undefined4 FUN_0094ed38(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(param_1 + 4);
  *piVar1 = *piVar1 + -1;
  uVar2 = *(undefined4 *)(param_1 + 4);
  if (*piVar1 == 0) {
    FUN_0094cc7f(1);
  }
  return uVar2;
}

