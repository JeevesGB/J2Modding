// FUN_005080cb at 005080cb

undefined4 FUN_005080cb(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  float10 fVar10;
  
  iVar6 = DAT_007a08e8;
  iVar5 = DAT_007992bc;
  iVar4 = DAT_007992a8;
  iVar1 = *(int *)(DAT_007992bc + 0x38);
  if ((*(int *)(DAT_007a08e8 + 0x418) == 1) && (*(int *)(DAT_007992a8 + 0x34) == 0)) {
    iVar7 = FUN_00516b31(-1);
    iVar8 = FUN_004f3270();
    iVar3 = DAT_007992a4;
    if (((iVar8 / 2 <= *(int *)(iVar7 + 0x14)) &&
        ((((*(int *)(iVar7 + 0x960) == 0 && (*(int *)(iVar4 + 0x18) != 10)) &&
          (*(int *)(iVar6 + 0x434) == 0)) &&
         ((*(int *)(iVar1 + 0x10) == 0 && (1 < *(int *)(DAT_007992a4 + 4))))))) &&
       ((*(int *)(iVar1 + 0x14) == 0 &&
        (((*(char *)(iVar4 + 0x20) < '\x02' && (*(int *)(iVar4 + 0x24) != 2)) &&
         ((499 < *(int *)(iVar7 + 0x14) && (fVar10 = FUN_0040d723(), fVar10 <= (float10)0.3))))))))
    {
      do {
        uVar2 = *(uint *)(iVar3 + 4);
        uVar9 = FUN_004010f2();
        uVar9 = uVar9 % uVar2;
        *(uint *)(param_1 + 0x14) = uVar9;
      } while (*(int *)(*(int *)(uVar9 * 0x80 + 0x18 + iVar3) + 8) == *(int *)(iVar5 + 0x74));
      FUN_00508205(param_1,1);
      iVar4 = DAT_007992bc;
      iVar1 = DAT_007992a4;
      *(undefined4 *)(*(int *)(DAT_007992bc + 0x38) + 0x10) = 1;
      FUN_00517f73(*(int *)(*(int *)(*(int *)(param_1 + 0x14) * 0x80 + 0x18 + iVar1) + 8),
                   *(int *)(iVar4 + 0x74));
      FUN_004f8ad8(*(void **)(DAT_007a08e8 + 0x3a0),"SceneDriverBettingHaggle",3,0x3f000000);
      return 1;
    }
  }
  return 0;
}

