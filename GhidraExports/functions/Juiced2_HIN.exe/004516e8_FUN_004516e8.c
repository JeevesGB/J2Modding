// FUN_004516e8 at 004516e8

undefined4 __fastcall FUN_004516e8(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_4;
  
  iVar1 = *(int *)(DAT_007a08e8 + 0x48);
  iVar3 = 0;
  if (((iVar1 != 0) && (piVar2 = *(int **)(iVar1 + 0x28), piVar2 != (int *)0x0)) &&
     (local_4 = 0, 0 < (int)(piVar2[1] - *piVar2 & 0xfffffffcU))) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x24) + 0x18 + iVar3) != 0) {
        FUN_00564960();
      }
      if (*(int *)(*(int *)(param_1 + 0x24) + 0x14 + iVar3) != 0) {
        FUN_00564960();
      }
      local_4 = local_4 + 1;
      iVar3 = iVar3 + 0x4c;
    } while (local_4 < (*(int **)(iVar1 + 0x28))[1] - **(int **)(iVar1 + 0x28) >> 2);
  }
  return 1;
}

