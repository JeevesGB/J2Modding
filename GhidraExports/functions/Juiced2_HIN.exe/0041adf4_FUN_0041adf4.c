// FUN_0041adf4 at 0041adf4

void FUN_0041adf4(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00401564(*(uint *)(*(int *)(param_1 + 0x10) + 0xb4));
  if ((iVar1 != 0) &&
     (((((iVar1 = *(int *)(param_1 + 0x68), iVar1 == *(int *)(param_1 + 0x4c) ||
         (iVar1 == *(int *)(param_1 + 0x50))) || (iVar1 == *(int *)(param_1 + 0x54))) ||
       ((iVar1 == *(int *)(param_1 + 0x58) || (iVar1 == *(int *)(param_1 + 0x5c))))) ||
      ((iVar1 == *(int *)(param_1 + 0x60) || (iVar1 == *(int *)(param_1 + 100))))))) {
    FUN_0042a213();
  }
  iVar1 = FUN_00401564(*(uint *)(*(int *)(param_1 + 0x10) + 0xb0));
  if ((iVar1 != 0) &&
     (iVar1 = *(int *)(param_1 + 0x68),
     (*(int *)(iVar1 + 0x4c) - *(int *)(iVar1 + 0x48) & 0xfffffffcU) != 0)) {
    piVar2 = (int *)**(int **)(iVar1 + 0x48);
    if (piVar2 != (int *)0x0) {
      FUN_0056f0c0();
    }
    FUN_005a8340(piVar2);
  }
  iVar1 = FUN_00401564(*(uint *)(*(int *)(param_1 + 0x10) + 0xac));
  if (iVar1 != 0) {
    *(uint *)(param_1 + 0x6c) = (uint)(*(int *)(param_1 + 0x6c) == 0);
  }
  iVar1 = FUN_00401564(*(uint *)(*(int *)(param_1 + 0x10) + 0xb8));
  if (iVar1 != 0) {
    FUN_005a8460();
    FUN_005a8460();
    FUN_005a8460();
    FUN_005a8460();
    FUN_005a8460();
    FUN_005a8460();
    FUN_005a8460();
  }
  return;
}

