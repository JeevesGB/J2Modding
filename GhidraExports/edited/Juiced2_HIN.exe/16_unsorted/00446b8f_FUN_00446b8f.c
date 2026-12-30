// FUN_00446b8f at 00446b8f

undefined4 __fastcall FUN_00446b8f(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar3;
  float in_XMM0_Da;
  float fVar4;
  float fVar5;
  float fVar6;
  char *pcVar7;
  float local_c;
  
  *(int *)(param_1 + 0xc) = (int)*(float *)(*(int *)(DAT_007992bc + 0x68) + 0x34);
  FUN_004f6545();
  fVar5 = in_XMM0_Da;
  iVar1 = FUN_00516b31(-1);
  fVar6 = (float)*(int *)(iVar1 + 0x14);
  FUN_004f6545();
  fVar4 = 0.0;
  local_c = (fVar5 / (fVar6 + in_XMM0_Da)) * 1.5;
  if ((local_c < 0.0) || (fVar4 = 1.0, 1.0 < local_c)) {
    local_c = fVar4;
  }
  piVar2 = (int *)FUN_00409b54();
  iVar1 = *piVar2;
  FUN_00499328();
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0xc) < 1) {
      FUN_00409b54();
      local_c = -0.0 - local_c;
    }
    else {
      FUN_00409b54();
    }
    FUN_005239ad(10,local_c);
    FUN_00499328();
  }
  *(undefined4 *)(param_1 + 0x14) = 0x40000000;
  *(undefined4 *)(param_1 + 0x10) = 0;
  FUN_00516b31(-1);
  FUN_00516b31(-1);
  FUN_0051a26e(extraout_ECX);
  *(undefined4 *)(DAT_007992bc + 0x7c) = 0x40a00000;
  FUN_004c9d43();
  uVar3 = extraout_ECX_00;
  if (0 < *(int *)(param_1 + 0xc)) {
    (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
    uVar3 = extraout_ECX_01;
    if (0 < *(int *)(param_1 + 0xc)) {
      pcVar7 = "JTV_SpecBetProfit";
      goto LAB_00446cc8;
    }
  }
  pcVar7 = "JTV_SpecBetLosses";
LAB_00446cc8:
  FUN_00570730(uVar3,(char *)(param_1 + 0x18),pcVar7);
  FUN_004f8b21(*(void **)(DAT_007a08e8 + 0x3a0),(int *)(param_1 + 0x18));
  return 1;
}

