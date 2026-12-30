// FUN_0044fecc at 0044fecc

void FUN_0044fecc(void)

{
  int iVar1;
  int iVar2;
  int unaff_EDI;
  int local_14 [4];
  
  iVar1 = *(int *)(unaff_EDI + 0x148);
  iVar2 = *(int *)(*(int *)(DAT_007a08e8 + 0x370) + 0x48);
  FUN_0040c3c2(local_14);
  if (iVar1 == 7) {
    iVar2 = iVar2 + 1;
    if (iVar2 == 4) {
      iVar2 = 0;
    }
    *(int *)(*(int *)(DAT_007a08e8 + 0x370) + 0x48) = iVar2;
  }
  FUN_0040c480(local_14);
  FUN_00561300(3,local_14,-1);
  if (local_14[0] != 0) {
    FUN_0056e3b0(local_14[0]);
  }
  return;
}

