// FUN_008c634f at 008c634f

undefined4 FUN_008c634f(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0x13) {
    uVar3 = FUN_008c606d(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
    return uVar3;
  }
  if (iVar1 != 10) {
    if ((iVar1 == 0xe) && (**(int **)(param_1 + 0x10) == 1)) {
      uVar3 = FUN_008c61db((*(int **)(param_1 + 0x10))[1],param_1 + 8);
      return uVar3;
    }
    if (iVar1 == 0x27) {
      uVar3 = FUN_008c5d1d(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
      return uVar3;
    }
    if (iVar1 == 0x1e) {
      uVar3 = FUN_008c5de4(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
      return uVar3;
    }
    if ((iVar1 == 0xe) && (piVar2 = *(int **)(param_1 + 0x10), *piVar2 == 2)) {
      uVar3 = FUN_008c5e04(piVar2[1],piVar2[3],param_1 + 8);
      return uVar3;
    }
    if (iVar1 == 0x7e1) {
      uVar3 = FUN_008c5c34(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
      return uVar3;
    }
    if (iVar1 == 0x7ec) {
      uVar3 = FUN_008c5c16(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
      return uVar3;
    }
  }
  return 0;
}

