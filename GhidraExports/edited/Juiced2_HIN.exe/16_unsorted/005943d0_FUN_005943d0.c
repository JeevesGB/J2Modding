// FUN_005943d0 at 005943d0

undefined4 __fastcall FUN_005943d0(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 2 != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x18) + uVar3 * 4);
      iVar2 = (**(code **)(*piVar1 + 0x3c))();
      if (iVar2 != 0) {
        return 1;
      }
      iVar2 = (**(code **)(*piVar1 + 0x2c))();
      if ((iVar2 != 0) && ((*(ushort *)(piVar1 + 0xe) & 0x1000) != 0)) {
        return 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 2));
  }
  return 0;
}

