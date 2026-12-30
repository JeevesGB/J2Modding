// FUN_004a9667 at 004a9667

void FUN_004a9667(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int unaff_ESI;
  uint local_8;
  
  iVar3 = *param_1;
  uVar4 = 0;
  if (param_1[1] - iVar3 >> 2 != 0) {
    do {
      puVar1 = (undefined4 *)(iVar3 + uVar4 * 4);
      if (*(int *)(unaff_ESI + 0x30) < *(int *)*puVar1) {
        piVar2 = (int *)*puVar1;
        *piVar2 = *piVar2 + -1;
      }
      iVar3 = *param_1;
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(param_1[1] - iVar3 >> 2));
  }
  local_8 = 0;
  if ((*(int *)(unaff_ESI + 0x74) - *(int *)(unaff_ESI + 0x70)) / 0x4c != 0) {
    do {
      iVar3 = FUN_004a94f1(local_8);
      FUN_00433834((uint)(iVar3 != 0));
      local_8 = local_8 + 1;
    } while (local_8 < (uint)((*(int *)(unaff_ESI + 0x74) - *(int *)(unaff_ESI + 0x70)) / 0x4c));
  }
  return;
}

