// FUN_0088ee62 at 0088ee62

int FUN_0088ee62(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0x13) {
    iVar2 = FUN_0088eded();
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_0088ed18(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
    return iVar2;
  }
  if (iVar2 == 10) {
    FUN_0088ebda();
  }
  else {
    if (iVar2 == 0x1a) {
      iVar2 = FUN_0088ed89(**(undefined4 **)(param_1 + 0x10),param_1 + 8);
      return iVar2;
    }
    if ((iVar2 == 0xe) && (piVar1 = *(int **)(param_1 + 0x10), *piVar1 == 2)) {
      iVar2 = FUN_0088ec21(piVar1[1],piVar1[3],param_1 + 8);
      return iVar2;
    }
  }
  return 0;
}

