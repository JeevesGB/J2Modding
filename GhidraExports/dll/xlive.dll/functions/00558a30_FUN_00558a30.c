// FUN_00558a30 at 00558a30

undefined4 FUN_00558a30(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(param_1 + 4);
  *piVar1 = *piVar1 + -1;
  uVar2 = *(undefined4 *)(param_1 + 4);
  if (*piVar1 == 0) {
    FUN_00558a0f(1);
    uVar2 = 0;
  }
  return uVar2;
}

