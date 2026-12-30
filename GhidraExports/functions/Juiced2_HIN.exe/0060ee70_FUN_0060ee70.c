// FUN_0060ee70 at 0060ee70

void FUN_0060ee70(void)

{
  int iVar1;
  int *piVar2;
  int unaff_ESI;
  
  iVar1 = *(int *)(*(int *)(*(int *)(unaff_ESI + 0xc) + 4) + 8);
  if (DAT_007a0e14 != iVar1) {
    piVar2 = *(int **)(*(int *)(*(int *)(*(int *)(unaff_ESI + 8) + 8) + 0x7a0) + 8);
    (**(code **)(*piVar2 + 0x15c))(piVar2,iVar1);
    DAT_007a0e14 = *(int *)(*(int *)(*(int *)(unaff_ESI + 0xc) + 4) + 8);
  }
  return;
}

