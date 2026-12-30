// FUN_004f55ac at 004f55ac

void FUN_004f55ac(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar2 = DAT_007992a8;
  iVar3 = 0;
  piVar1 = (int *)(DAT_007992a8 + 0x1370);
  if (0 < *piVar1) {
    puVar4 = (undefined4 *)(DAT_007992a8 + 0x2ac);
    do {
      *puVar4 = 1;
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 0x99;
    } while (iVar3 < *piVar1);
  }
  iVar3 = *piVar1;
  *(int *)(iVar2 + 0x136c) = iVar3 + -1;
  DAT_007992b4 = (iVar3 + -1) * 0x264 + 0x4c + iVar2;
  *(undefined4 *)(DAT_007992b0 + 0x28) = 1;
  FUN_00551ae0(*(int *)(*(int *)(DAT_007a08e8 + 0x54) + 8),2,"closedown");
  return;
}

