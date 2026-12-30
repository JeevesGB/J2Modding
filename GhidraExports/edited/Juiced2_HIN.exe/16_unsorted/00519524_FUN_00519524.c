// FUN_00519524 at 00519524

void FUN_00519524(void)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int *extraout_ECX;
  int iVar4;
  
  bVar2 = false;
  iVar4 = 0;
  while( true ) {
    piVar1 = *(int **)(DAT_007992bc + 0x14);
    if (piVar1[1] - *piVar1 >> 2 <= iVar4) break;
    iVar3 = *(int *)(*piVar1 + iVar4 * 4);
    if ((*(byte *)(iVar3 + 0xdc) & 1) != 0) {
      iVar3 = FUN_0045ec3d(iVar3,(undefined4 *)(*(int *)(DAT_007992bc + 0x54) + 0xa4),iVar3);
      if (iVar3 != -1) {
        FUN_0045ebda(iVar3);
      }
      FUN_0045ebda(iVar4);
      bVar2 = true;
      iVar4 = -1;
    }
    iVar4 = iVar4 + 1;
  }
  for (iVar4 = 0; piVar1 = *(int **)(DAT_007992bc + 0x10), iVar4 < piVar1[1] - *piVar1 >> 2;
      iVar4 = iVar4 + 1) {
    if ((*(byte *)(*(int *)(*piVar1 + iVar4 * 4) + 0xdc) & 1) != 0) {
      FUN_0045ebda(iVar4);
      bVar2 = true;
      iVar4 = -1;
    }
  }
  if (bVar2) {
    (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
    if (*(int *)(DAT_007a08e8 + 0x4c) != 0) {
      FUN_004ce916(extraout_ECX);
    }
  }
  return;
}

