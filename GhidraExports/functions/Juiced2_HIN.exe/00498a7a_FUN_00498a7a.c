// FUN_00498a7a at 00498a7a

void FUN_00498a7a(uint param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint local_c;
  int local_8;
  
  uVar3 = param_1;
  piVar1 = (int *)(param_1 + 0xc);
  piVar2 = (int *)(param_1 + 8);
  param_1 = 0;
  if (*piVar1 - *piVar2 >> 2 != 0) {
    do {
      piVar1 = *(int **)(*(int *)(uVar3 + 8) + param_1 * 4);
      iVar4 = *piVar1;
      local_c = 0;
      if ((piVar1[1] - iVar4) / 0x1c != 0) {
        local_8 = 0;
        do {
          *(undefined4 *)(local_8 + iVar4 + 8) = 0;
          FUN_004992c5();
          iVar4 = *piVar1;
          local_c = local_c + 1;
          local_8 = local_8 + 0x1c;
        } while (local_c < (uint)((piVar1[1] - iVar4) / 0x1c));
      }
      param_1 = param_1 + 1;
    } while (param_1 < (uint)(*(int *)(uVar3 + 0xc) - *(int *)(uVar3 + 8) >> 2));
  }
  return;
}

