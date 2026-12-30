// FUN_00508bc1 at 00508bc1

void FUN_00508bc1(int param_1,int param_2)

{
  byte *pbVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 extraout_ECX;
  undefined4 *extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int local_18 [4];
  int local_8;
  
  iVar4 = param_2;
  if (((*(int *)(DAT_007a08e8 + 0x434) == 0) || (*(int *)(DAT_007992a8 + 0x34) != 0)) ||
     (iVar5 = FUN_00516b31(-1), *(int *)(iVar5 + 0x960) != 0)) {
    pbVar1 = (byte *)(*(int *)(param_2 + 0x164) + 0x7c);
    *pbVar1 = *pbVar1 | 1;
    pbVar1 = (byte *)(*(int *)(param_2 + 0x164) + 0x7d);
    *pbVar1 = *pbVar1 | 1;
  }
  else {
    FUN_0040c3c2(local_18);
    FUN_0041c36f(extraout_ECX,0);
    iVar5 = FUN_0041afb4();
    if (iVar5 == 0) {
      FUN_0040c480(local_18);
      FUN_00561300(0,local_18,-1);
    }
    else {
      FUN_0040c480(local_18);
      FUN_00561300(0,local_18,-1);
    }
    bVar3 = iVar5 != 0;
    iVar5 = FUN_00509f21(0x77fd78,DAT_0077fd8c);
    if ((iVar5 == 0) || (bVar3)) {
      pbVar1 = (byte *)(*(int *)(param_2 + 0x164) + 0x7c);
      *pbVar1 = *pbVar1 | 1;
    }
    else {
      pbVar1 = (byte *)(*(int *)(param_2 + 0x164) + 0x7c);
      *pbVar1 = *pbVar1 & 0xfe;
    }
    iVar5 = FUN_00509dd3();
    if ((iVar5 == 0) || (bVar3)) {
      pbVar1 = (byte *)(*(int *)(param_2 + 0x164) + 0x7d);
      *pbVar1 = *pbVar1 | 1;
    }
    else {
      pbVar1 = (byte *)(*(int *)(param_2 + 0x164) + 0x7d);
      *pbVar1 = *pbVar1 & 0xfe;
    }
    if (DAT_007a09f4 == 0) {
      local_8 = 0;
      if (0 < *(int *)(DAT_007992a4 + 4)) {
        param_2 = 0;
        do {
          iVar5 = FUN_004c3d88(*(int *)(*(int *)(param_2 + 0x18 + DAT_007992a4) + 8));
          if (((*(int *)(param_1 + 0x10) == 0) &&
              (iVar6 = FUN_004c5e2a(extraout_ECX_00), iVar5 != iVar6)) &&
             (iVar6 = FUN_004c62cc(param_2 + 8 + DAT_007992a4), iVar6 == 0)) {
            iVar6 = *(int *)(DAT_007992bc + 0x74);
            iVar7 = FUN_004c6020(iVar5);
            if (iVar7 == iVar6) {
              FUN_004f2203();
            }
            else if (((*(int *)(*(int *)(DAT_007992bc + 0x38) + 0x14) == 0) &&
                     (cVar2 = *(char *)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 4 + DAT_007992b8),
                     iVar6 = FUN_004c8263(iVar5), iVar6 == cVar2)) &&
                    (iVar6 = FUN_004c83fd(iVar5), iVar6 == 0)) {
              FUN_0041c36f(extraout_ECX_01,0);
              iVar6 = FUN_0041afb4();
              if (iVar6 != 0) {
                FUN_0041c36f(extraout_ECX_02,0);
                FUN_0041af5e();
              }
              *(int *)(param_1 + 0x14) = local_8;
              FUN_00508205(param_1,1);
              iVar6 = *(int *)(DAT_007992bc + 0x74);
              iVar5 = FUN_004c6020(iVar5);
              FUN_00517f73(iVar5,iVar6);
              FUN_004f8ad8(*(void **)(DAT_007a08e8 + 0x3a0),"SceneDriverBettingHaggle",3,0x3f000000)
              ;
            }
          }
          local_8 = local_8 + 1;
          param_2 = param_2 + 0x80;
        } while (local_8 < *(int *)(DAT_007992a4 + 4));
      }
      if ((*(int *)(DAT_007a08e8 + 0x434) == 0) || (*(int *)(DAT_007992a8 + 0x24) != 2)) {
        FUN_0050900c(param_1,iVar4,1);
      }
    }
    if (local_18[0] != 0) {
      FUN_0056e3b0(local_18[0]);
    }
  }
  return;
}

