// FUN_00446fc6 at 00446fc6

undefined4 __fastcall FUN_00446fc6(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  int extraout_EDX;
  char *pcVar4;
  float fVar5;
  float fVar6;
  float local_c;
  
  iVar1 = DAT_007992bc;
  *(undefined4 *)(param_1 + 0x14) = 0x40000000;
  fVar5 = 0.0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  iVar1 = *(int *)(*(int *)(iVar1 + 0x38) + 0x14);
  fVar6 = (float)iVar1;
  iVar2 = FUN_00516b31(-1);
  local_c = (fVar6 / (float)(*(int *)(iVar2 + 0x14) + iVar1)) * 1.5;
  if ((local_c < fVar5) || (fVar5 = 1.0, 1.0 < local_c)) {
    local_c = fVar5;
  }
  if (*(int *)(*(int *)(extraout_EDX + 0x38) + 0x18) == 0) {
    piVar3 = (int *)FUN_00409b54();
    iVar1 = *piVar3;
    FUN_00499328();
    if (iVar1 == 0) goto LAB_004470b1;
    FUN_00409b54();
    FUN_005239ad(9,-0.0 - local_c);
  }
  else {
    piVar3 = (int *)FUN_00409b54();
    iVar1 = *piVar3;
    FUN_00499328();
    if (iVar1 == 0) goto LAB_004470b1;
    FUN_00409b54();
    FUN_005239ad(9,local_c);
  }
  FUN_00499328();
LAB_004470b1:
  if (*(int *)(*(int *)(DAT_007992bc + 0x38) + 0x18) != 0) {
    (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
    *(int *)(param_1 + 0xc) = *(int *)(*(int *)(DAT_007992bc + 0x38) + 0x14) * 2;
  }
  FUN_00516b31(-1);
  FUN_00516b31(-1);
  FUN_0051a26e(extraout_ECX);
  iVar1 = DAT_007992bc;
  *(undefined4 *)(DAT_007992bc + 0x7c) = 0x40a00000;
  pcVar4 = "JTV_BetWon";
  if (*(int *)(*(int *)(iVar1 + 0x38) + 0x18) == 0) {
    pcVar4 = "JTV_BetLost";
  }
  FUN_00570060((char *)(param_1 + 0x18),pcVar4);
  FUN_004f8b21(*(void **)(DAT_007a08e8 + 0x3a0),(int *)(param_1 + 0x18));
  return 1;
}

