// FUN_004f9e80 at 004f9e80

void FUN_004f9e80(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 + 0x40);
  for (iVar3 = *piVar1; iVar3 != *(int *)(param_1 + 0x44); iVar3 = iVar3 + 0x6c) {
    iVar2 = *(int *)(iVar3 + 0x5c);
    *(int *)(iVar3 + 0x60) = iVar2;
    if (iVar2 != 0) {
      FUN_0056e3b0(iVar2);
    }
    *(undefined4 *)(iVar3 + 0x60) = 0;
    *(undefined4 *)(iVar3 + 0x5c) = 0;
    *(undefined4 *)(iVar3 + 100) = 0;
    if (*(int *)(*(int *)(iVar3 + 0x50) + 8) != *(int *)(iVar3 + 0x50)) {
      do {
        FUN_004c08fa();
        iVar2 = FUN_0040ce35();
      } while (iVar2 != *(int *)(iVar3 + 0x50));
    }
  }
  FUN_004ff810();
  if (*piVar1 != 0) {
    FUN_0056e3b0(*piVar1);
  }
  *(undefined4 *)(param_1 + 0x44) = 0;
  *piVar1 = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  iVar3 = *(int *)(param_1 + 0x50);
  *(int *)(param_1 + 0x54) = iVar3;
  if (iVar3 != 0) {
    FUN_0056e3b0(iVar3);
  }
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  FUN_004f85ea();
  return;
}

