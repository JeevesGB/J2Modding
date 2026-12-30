// FUN_004b7a74 at 004b7a74

undefined4 __fastcall FUN_004b7a74(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  FUN_00466b44();
  FUN_0056e3b0(*(int *)(param_1 + 0x38));
  FUN_0056e3b0(*(int *)(param_1 + 0x3c));
  iVar3 = 0;
  if (0 < (int)(*(int *)(param_1 + 0x98) - *(int *)(param_1 + 0x94) & 0xfffffffcU)) {
    do {
      iVar2 = iVar3 * 4;
      piVar1 = (int *)(*(int *)(param_1 + 0x94) + iVar2);
      if (*piVar1 != 0) {
        if (*piVar1 != 0) {
          FUN_0041bca0();
        }
        *(undefined4 *)(iVar2 + *(int *)(param_1 + 0x94)) = 0;
      }
      piVar1 = (int *)(*(int *)(param_1 + 0xa4) + iVar2);
      if (*piVar1 != 0) {
        if (*piVar1 != 0) {
          FUN_0041bca0();
        }
        *(undefined4 *)(iVar2 + *(int *)(param_1 + 0xa4)) = 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x98) - *(int *)(param_1 + 0x94) >> 2);
  }
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x94);
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_1 + 0xa4);
  if (*(int *)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c) != 0) {
    (**(code **)(**(int **)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c) + 0x20))();
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  return 1;
}

