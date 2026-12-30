// FUN_00930494 at 00930494

undefined4 FUN_00930494(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    uVar2 = 0x80000006;
  }
  else {
    piVar1 = (int *)(param_1 + 0x10);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      if (*(int *)(param_1 + 4) != 0) {
        FUN_00936e40(*(int *)(param_1 + 4));
      }
      FUN_00936e40(param_1);
    }
    uVar2 = 0;
  }
  return uVar2;
}

