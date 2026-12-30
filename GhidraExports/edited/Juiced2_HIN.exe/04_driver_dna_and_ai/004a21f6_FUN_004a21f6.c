// FUN_004a21f6 at 004a21f6

void __thiscall FUN_004a21f6(void *this,int param_1)

{
  byte *pbVar1;
  undefined4 *puVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar6;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  void *this_00;
  float fVar7;
  float fVar8;
  char *pcVar9;
  undefined1 auStack_8c [4];
  int local_88;
  undefined4 *local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  undefined4 local_6c;
  undefined4 local_60 [4];
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_8c;
  local_80 = param_1;
  if (*(int *)((int)this + 0x9c) == 0) {
    FUN_0050da5f(*(int **)((int)this + 0x2c));
    FUN_0050b3bf((int)this + 0x38);
    local_78 = *(int *)(param_1 + 0x148);
    pcVar9 = "LOADING";
    FUN_00408cd6();
    iVar4 = FUN_00552340(pcVar9);
    if (*(int *)(*(int *)((int)this + 0x2c) + 8) == 0) {
      if (iVar4 != 0) {
        local_88 = 1;
        FUN_0047f22c(iVar4 + 0x5c);
        param_1 = local_80;
      }
      pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
      *pbVar1 = *pbVar1 & 0xfe;
      pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x79);
      *pbVar1 = *pbVar1 & 0xfe;
    }
    else {
      if (iVar4 != 0) {
        FUN_0040c436(&local_70);
        FUN_005649e0();
        local_88 = 0;
        FUN_0047f22c(iVar4 + 0x5c);
        param_1 = local_80;
        if (local_70 != 0) {
          FUN_0056e3b0(local_70);
          param_1 = local_80;
        }
      }
      pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
      *pbVar1 = *pbVar1 | 1;
      pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x79);
      *pbVar1 = *pbVar1 | 1;
      if ((local_78 != 1) && (local_78 != 2)) {
        local_78 = 0;
      }
    }
    local_84 = *(undefined4 **)
                (*(int *)((int)this + 0x1c) + *(int *)(*(int *)((int)this + 0xc) + 0x1c4) * 4);
    piVar5 = (int *)FUN_004183d1();
    iVar4 = *(int *)(*piVar5 + 0x1ec);
    if (local_7c != 0) {
      InterlockedDecrement((LONG *)(local_7c + 4));
      local_7c = 0;
    }
    if (iVar4 != 0) {
      piVar5 = (int *)FUN_004183d1();
      *(undefined4 *)(*piVar5 + 0x1ec) = 0;
      if (local_88 != 0) {
        InterlockedDecrement((LONG *)(local_88 + 4));
        local_88 = 0;
      }
      *(undefined4 *)((int)this + 0x34) = 1;
    }
    if (((*(int *)((int)this + 0x34) != 0) && (piVar5 = *(int **)((int)this + 0x2c), piVar5[2] == 0)
        ) && (iVar4 = FUN_00466e62(*piVar5), iVar4 != 0)) {
      *(undefined4 *)((int)this + 0x34) = 0;
      puVar2 = (undefined4 *)*piVar5;
      if (puVar2 == local_84) {
        if ((puVar2 != (undefined4 *)0x0) && (iVar4 = FUN_00466e62((int)puVar2), iVar4 != 0)) {
          FUN_004ba56e((int)puVar2);
          FUN_0045a742(iVar4,*(undefined4 **)(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 8) + 8));
          FUN_004cc9e0();
          FUN_004668da(*(int *)(iVar4 + 0x2a8),0);
          FUN_005f7320(*(int **)(DAT_007a08e8 + 4),1);
          FUN_004668da(*(int *)(iVar4 + 0x2a8),0);
        }
      }
      else {
        FUN_004ba56e((int)local_84);
        *(undefined4 *)((int)this + 0x98) = 1;
      }
    }
    iVar4 = FUN_004a99a3();
    FUN_004ac8b5(iVar4);
    iVar4 = FUN_004a8b2b();
    iVar4 = *(int *)(iVar4 + 0x88);
    FUN_004a8b2b();
    local_7c = FUN_004a951f(iVar4);
    iVar4 = DAT_007a08e8;
    local_88 = FUN_00466e62(**(int **)((int)this + 0x2c));
    uVar6 = extraout_ECX;
    if (local_88 != 0) {
      FUN_0040ac79("DNALAB_CarBank");
      FUN_0040ad0d("DNALAB_CarBank");
      fVar8 = DAT_007954c4;
      fVar7 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) * 5.0 + *(float *)((int)this + 0x30);
      *(float *)((int)this + 0x30) = fVar7;
      if (fVar8 < fVar7) {
        *(undefined4 *)((int)this + 0x30) = 0;
      }
      local_6c = *(undefined4 *)((int)this + 0x30);
      FUN_00459f6c(local_88,local_60);
      uVar6 = extraout_ECX_00;
      iVar4 = DAT_007a08e8;
    }
    puVar2 = local_84;
    fVar8 = *(float *)(*(int *)(iVar4 + 4) + 0x24) + *(float *)((int)this + 0x18);
    *(float *)((int)this + 0x18) = fVar8;
    if (0.5 < fVar8) {
      uVar6 = 0;
      if ((*(int *)((int)this + 0x98) != 0) && (*(int *)((int)this + 0x34) == 0)) {
        piVar5 = *(int **)((int)this + 0x2c);
        *(int *)((int)this + 0x98) = 0;
        *(undefined4 *)((int)this + 0x18) = 0;
        if (((undefined4 *)*piVar5 != local_84) ||
           (bVar3 = FUN_0050dab0((int)local_84), uVar6 = extraout_ECX_01,
           CONCAT31(extraout_var,bVar3) == 0)) {
          if ((undefined4 *)*piVar5 == puVar2) {
            *piVar5 = 0;
          }
          iVar4 = FUN_00457ee7();
          uVar6 = extraout_ECX_02;
          if (iVar4 != 0) {
            FUN_004a99a3();
            bVar3 = FUN_004acd3e();
            *(int *)((int)this + 0x9c) = CONCAT31(extraout_var_00,bVar3);
            uVar6 = extraout_ECX_03;
            if (CONCAT31(extraout_var_00,bVar3) != 0) goto LAB_004a26a3;
          }
          *(undefined4 **)(*(int *)((int)this + 0x2c) + 4) = puVar2;
          *(undefined4 *)((int)this + 0x34) = 1;
        }
      }
    }
    local_88 = *(int *)((int)this + 0x98);
    local_74 = *(int *)((int)this + 0x94);
    FUN_00409a6f(uVar6,local_50);
    FUN_00564960();
    if (0 < local_78) {
      if (local_78 < 3) {
        if (*(int *)(*(int *)((int)this + 0xc) + 0x1c4) != *(int *)((int)this + 0x94)) {
          *(undefined4 *)((int)this + 0x98) = 1;
        }
      }
      else if (local_78 == 5) {
        if (((*(int **)((int)this + 0x2c))[2] == 0) &&
           (bVar3 = FUN_0050dab0(**(int **)((int)this + 0x2c)), CONCAT31(extraout_var_02,bVar3) != 0
           )) {
          if (local_7c != 0) {
            FUN_0046ad64(this_00,*(undefined4 **)(local_7c + 0x54),local_84);
          }
          FUN_00551ae0(*(int *)(local_80 + 0xcc),1,"racelab_grid");
        }
      }
      else if (((local_78 == 0xc) && ((*(int **)((int)this + 0x2c))[2] == 0)) &&
              (bVar3 = FUN_0050dab0(**(int **)((int)this + 0x2c)),
              CONCAT31(extraout_var_01,bVar3) != 0)) {
        FUN_004a21ab();
      }
    }
    if (*(int *)((int)this + 0x98) != 0) {
      if (local_88 == 0) {
        FUN_004ba56e(0);
      }
      if (local_74 != *(int *)(*(int *)((int)this + 0xc) + 0x1c4)) {
        FUN_0050b2bb(1);
        FUN_004a99a3();
        FUN_004ac751(*(int *)((int)this + 0x14));
        *(undefined4 *)((int)this + 0x18) = 0;
      }
    }
    *(undefined4 *)((int)this + 0x94) = *(undefined4 *)(*(int *)((int)this + 0xc) + 0x1c4);
  }
  else {
    FUN_004a21ab();
  }
LAB_004a26a3:
  __security_check_cookie(local_c ^ (uint)auStack_8c);
  return;
}

