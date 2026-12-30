// FUN_00428557 at 00428557

void FUN_00428557(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_ECX;
  int iVar4;
  undefined4 *puVar5;
  int local_8;
  
  iVar1 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3dc) + 0x54))();
  FUN_004f4b92();
  FUN_004f4bd8();
  iVar3 = DAT_007992a8;
  *(undefined4 *)(DAT_007992a8 + 0x1c) = *(undefined4 *)(iVar1 + 0xc);
  *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(iVar1 + 0x10);
  FUN_004f4c24(0);
  FUN_004f495f();
  if (0 < *(int *)(iVar1 + 8)) {
    local_8 = 0;
    iVar3 = 0;
    do {
      FUN_004f3eff(*(int **)(local_8 + 0x84 + DAT_007992b8),
                   *(int **)(iVar3 * 4 + *(int *)(iVar1 + 0x2c)),1,1);
      iVar4 = iVar3 + 1;
      FUN_004f4992(2,iVar4,*(int *)(iVar3 * 4 + *(int *)(iVar1 + 0x1c)),iVar3);
      piVar2 = FUN_004f49fe(iVar4);
      FUN_004f62b2(extraout_ECX,(int)piVar2);
      local_8 = local_8 + 0x78;
      iVar3 = iVar4;
    } while (iVar4 < *(int *)(iVar1 + 8));
  }
  iVar3 = FUN_00516b31(-1);
  *(undefined4 *)(iVar3 + 0x960) = 0;
  iVar3 = DAT_007992a4;
  iVar4 = 0;
  if (0 < *(int *)(DAT_007992a4 + 4)) {
    puVar5 = (undefined4 *)(DAT_007992a4 + 0x28);
    do {
      *puVar5 = *(undefined4 *)(*(int *)(iVar1 + 0x3c) + iVar4 * 4);
      iVar4 = iVar4 + 1;
      puVar5 = puVar5 + 0x20;
    } while (iVar4 < *(int *)(iVar3 + 4));
  }
  return;
}

