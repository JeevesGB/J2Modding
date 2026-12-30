// FUN_00558996 at 00558996

undefined4 FUN_00558996(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(param_1 + 0x10);
  *piVar1 = *piVar1 + -1;
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  if (*piVar1 == 0) {
    FUN_00558975(1);
    uVar2 = 0;
  }
  return uVar2;
}

