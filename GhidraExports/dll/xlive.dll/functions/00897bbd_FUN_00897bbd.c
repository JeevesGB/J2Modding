// FUN_00897bbd at 00897bbd

undefined4 __fastcall FUN_00897bbd(int param_1)

{
  int iVar1;
  short *psVar2;
  
  if (*(int *)(param_1 + 0x46c) != 0x3e5) {
    iVar1 = Ordinal_1083((int *)(param_1 + 0x46c),0,1);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x468);
      if (*(int *)(*(int *)(iVar1 + 4) + 0x10) == 0x41040040) {
        psVar2 = *(short **)(*(int *)(iVar1 + 4) + 0x24);
        if ((psVar2 == (short *)0x0) || (*psVar2 == 0)) {
          psVar2 = (short *)FUN_0086b94c(0x41);
        }
        FUN_00883e75(*(undefined4 *)(param_1 + 0x444),psVar2);
      }
      if (*(int *)(*(int *)(iVar1 + 4) + 0x38) == 0x40520041) {
        psVar2 = *(short **)(*(int *)(iVar1 + 4) + 0x4c);
        if ((psVar2 == (short *)0x0) || (*psVar2 == 0)) {
          psVar2 = (short *)FUN_0086b94c(0x3f);
        }
        FUN_00883e75(*(undefined4 *)(param_1 + 0x448),psVar2);
      }
      if (*(int *)(*(int *)(iVar1 + 4) + 0x60) == 0x43e80043) {
        psVar2 = *(short **)(*(int *)(iVar1 + 4) + 0x74);
        if ((psVar2 == (short *)0x0) || (*psVar2 == 0)) {
          psVar2 = (short *)FUN_0086b94c(0x3e);
        }
        FUN_00883e75(*(undefined4 *)(param_1 + 0x44c),psVar2);
      }
    }
    iVar1 = *(int *)(param_1 + 0x468);
    if (iVar1 != 0) {
      FUN_005431b5(iVar1);
      *(int *)(param_1 + 0x468) = 0;
    }
    FUN_0094a4af(*(undefined4 *)(param_1 + 4),0);
  }
  return 0;
}

