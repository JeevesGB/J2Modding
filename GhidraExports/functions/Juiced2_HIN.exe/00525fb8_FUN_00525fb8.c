// FUN_00525fb8 at 00525fb8

undefined4 FUN_00525fb8(int param_1)

{
  bool bVar1;
  int in_EAX;
  int iVar2;
  byte *pbVar3;
  undefined3 extraout_var;
  int iVar4;
  undefined3 extraout_var_00;
  undefined4 *extraout_ECX;
  undefined4 *extraout_ECX_00;
  float fVar5;
  
  if (*(int *)(DAT_007992a8 + 0x24) == 2) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00526b6d();
  }
  if (iVar2 == 0) {
    DAT_007d47e8 = DAT_007d47e8 - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
    if (DAT_007d47e8 < 0.0) {
      DAT_007d47e8 = 1.0;
    }
    FUN_0047f22c(*(int *)(param_1 + 0x10) + 0x5c);
    iVar2 = FUN_004c60c8();
    if (((iVar2 == 0) || (DAT_0079880c != 0)) || (iVar2 = FUN_00526bd0(), iVar2 == 0)) {
      iVar2 = FUN_0056a1a0("Adding_AI_Text",0);
      FUN_0047f22c(iVar2 + 0x5c);
      iVar2 = FUN_0056a1a0("AICountDown",0);
      FUN_0047f22c(iVar2 + 0x5c);
      iVar2 = FUN_0056a1a0("NumGamblers",0);
      FUN_0047f22c(iVar2 + 0x5c);
      iVar2 = FUN_004c5e2a(extraout_ECX);
      iVar4 = FUN_004c6074(iVar2);
      iVar2 = *(int *)(in_EAX + 0x164);
      if (iVar4 != 0) {
        *(byte *)(iVar2 + 0x78) = *(byte *)(iVar2 + 0x78) & 0xfe;
        return 0;
      }
LAB_005262c5:
      *(byte *)(iVar2 + 0x79) = *(byte *)(iVar2 + 0x79) & 0xfe;
      return 0;
    }
    iVar2 = FUN_0056a1a0("Adding_AI_Text",0);
    FUN_0047f22c(iVar2 + 0x5c);
    iVar2 = FUN_0056a1a0("AICountDown",0);
    FUN_0047f22c(iVar2 + 0x5c);
    iVar2 = FUN_0056a1a0("NumGamblers",0);
    FUN_0047f22c(iVar2 + 0x5c);
    pbVar3 = (byte *)(*(int *)(in_EAX + 0x164) + 0x78);
    iVar2 = 6;
    do {
      *pbVar3 = *pbVar3 | 1;
      pbVar3 = pbVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    iVar2 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x40))();
    if (iVar2 != 0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 0x98) = 1;
    bVar1 = FUN_004c6e86();
    if (CONCAT31(extraout_var,bVar1) == 0) {
      return 1;
    }
  }
  else {
    FUN_0047f22c(*(int *)(param_1 + 0x10) + 0x5c);
    iVar2 = FUN_004c60c8();
    if ((iVar2 == 0) || (DAT_0079880c != 0)) {
      iVar2 = FUN_00516b31(-1);
      if (*(int *)(iVar2 + 0x960) == 0) {
        iVar2 = FUN_004c5e2a(extraout_ECX_00);
        iVar2 = FUN_004c6074(iVar2);
        if (iVar2 != 0) {
          return 0;
        }
      }
      *(undefined4 *)(param_1 + 0x98) = 0;
      iVar2 = *(int *)(in_EAX + 0x164);
      goto LAB_005262c5;
    }
    pbVar3 = (byte *)(*(int *)(in_EAX + 0x164) + 0x78);
    iVar2 = 6;
    do {
      *pbVar3 = *pbVar3 | 1;
      pbVar3 = pbVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    iVar2 = FUN_0056a1a0("Adding_AI_Text",0);
    FUN_0047f22c(iVar2 + 0x5c);
    iVar2 = FUN_0056a1a0("AICountDown",0);
    FUN_0047f22c(iVar2 + 0x5c);
    iVar2 = FUN_0056a1a0("NumGamblers",0);
    FUN_0047f22c(iVar2 + 0x5c);
    iVar2 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x40))();
    if (iVar2 != 0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 0x98) = 1;
    FUN_005264da(in_EAX);
    bVar1 = FUN_004c6e86();
    if (CONCAT31(extraout_var_00,bVar1) == 0) {
      return 1;
    }
    fVar5 = *(float *)(param_1 + 0x94) - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
    *(float *)(param_1 + 0x94) = fVar5;
    if (0.0 < fVar5) {
      return 1;
    }
    *(undefined4 *)(param_1 + 0x94) = 0x3fc00000;
    iVar2 = FUN_00526bd0();
    if (iVar2 == 0) {
      FUN_005262d2();
      return 1;
    }
  }
  FUN_004c7085();
  return 1;
}

