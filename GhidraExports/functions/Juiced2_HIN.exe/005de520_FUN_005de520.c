// FUN_005de520 at 005de520

void __fastcall FUN_005de520(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 8);
  piVar2 = *(int **)(*(int *)(DAT_007d472c + 0x7a0) + 8);
  uVar3 = *(uint *)(iVar1 + 4) >> 4;
  (**(code **)(*piVar2 + 0x178))
            (piVar2,*(int *)(param_1 + 0xc) + uVar3,(uVar3 + 2) * 0x10 + iVar1,
             (*(int *)(iVar1 + 8) + 0xfU >> 4) - uVar3);
  return;
}

