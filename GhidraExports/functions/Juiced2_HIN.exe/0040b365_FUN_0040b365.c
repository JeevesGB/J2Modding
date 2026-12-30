// FUN_0040b365 at 0040b365

void FUN_0040b365(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  piVar1 = (int *)(param_1 + 0x10);
  do {
    if (*piVar1 != 0) {
      FUN_0040b2ba(param_1,uVar2);
    }
    uVar2 = uVar2 + 1;
    piVar1 = piVar1 + 1;
  } while (uVar2 < 4);
  return;
}

