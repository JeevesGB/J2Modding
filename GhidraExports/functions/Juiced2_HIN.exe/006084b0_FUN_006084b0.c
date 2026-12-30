// FUN_006084b0 at 006084b0

void FUN_006084b0(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = DAT_007a0dfc;
  iVar4 = 0;
  if (0 < *(int *)(DAT_007a0dfc + 0x18)) {
    do {
      FUN_0060acc0();
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(iVar3 + 0x18));
  }
  if (0 < *(int *)(iVar3 + 0x18)) {
    iVar4 = 0;
    do {
      iVar1 = *(int *)(*(int *)(iVar3 + 8) + iVar4 * 4);
      piVar2 = *(int **)(iVar1 + 8);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
        *(undefined4 *)(iVar1 + 8) = 0;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(iVar3 + 0x18));
  }
  return;
}

