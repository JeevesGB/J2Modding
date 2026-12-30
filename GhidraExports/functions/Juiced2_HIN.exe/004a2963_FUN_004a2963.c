// FUN_004a2963 at 004a2963

void __thiscall FUN_004a2963(void *this,int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  bool bVar3;
  int iVar4;
  byte *pbVar5;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  void *this_00;
  void *this_01;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 uVar6;
  void *this_02;
  float fVar7;
  float fVar8;
  char *pcVar9;
  undefined4 *local_9c;
  int local_98;
  int local_94;
  undefined4 *local_90;
  int local_8c;
  int local_88;
  undefined4 local_84;
  int local_78;
  int local_74;
  int local_70 [4];
  int local_60 [4];
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_9c;
  local_98 = param_1;
  if (*(int *)((int)this + 0xac) == 0) {
    local_8c = *(int *)(param_1 + 0x148);
    local_9c = *(undefined4 **)
                (*(int *)((int)this + 0x1c) + *(int *)(*(int *)((int)this + 0xc) + 0x1c4) * 4);
    FUN_0050da5f(*(int **)((int)this + 0x2c));
    FUN_0050b3bf((int)this + 0x34);
    pcVar9 = "LOADING";
    FUN_00408cd6();
    iVar4 = FUN_00552340(pcVar9);
    if (*(int *)(*(int *)((int)this + 0x2c) + 8) == 0) {
      if (iVar4 != 0) {
        local_94 = 1;
        FUN_0047f22c(iVar4 + 0x5c);
        param_1 = local_98;
      }
      pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
      iVar4 = 6;
      do {
        *pbVar5 = *pbVar5 & 0xfe;
        pbVar5 = pbVar5 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    else {
      if (iVar4 != 0) {
        FUN_0040c436(&local_88);
        FUN_005649e0();
        local_94 = 0;
        FUN_0047f22c(iVar4 + 0x5c);
        param_1 = local_98;
        if (local_88 != 0) {
          FUN_0056e3b0(local_88);
          param_1 = local_98;
        }
      }
      pbVar5 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
      iVar4 = 6;
      do {
        *pbVar5 = *pbVar5 | 1;
        pbVar5 = pbVar5 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    local_94 = *(int *)((int)this + 0xa8);
    local_74 = *(int *)((int)this + 0x90);
    if (((*(int *)((int)this + 0x98) != 0) && (piVar1 = *(int **)((int)this + 0x2c), piVar1[2] == 0)
        ) && (iVar4 = FUN_00466e62(*piVar1), iVar4 != 0)) {
      *(undefined4 *)((int)this + 0x98) = 0;
      if ((local_94 == 0) || ((undefined4 *)*piVar1 == local_9c)) {
        local_90 = (undefined4 *)*piVar1;
        if ((local_90 != (undefined4 *)0x0) && (iVar4 = FUN_00466e62((int)local_90), iVar4 != 0)) {
          FUN_004ba56e((int)local_90);
          FUN_0045a742(iVar4,*(undefined4 **)(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 8) + 8));
          FUN_004cc9e0();
          FUN_004668da(*(int *)(iVar4 + 0x2a8),0);
          FUN_005f7320(*(int **)(DAT_007a08e8 + 4),1);
          FUN_004668da(*(int *)(iVar4 + 0x2a8),0);
        }
      }
      else {
        FUN_004ba56e((int)local_9c);
      }
    }
    iVar4 = FUN_004a99a3();
    local_90 = FUN_004ac8b5(iVar4);
    iVar4 = DAT_007a08e8;
    if (*(int *)((int)this + 0x94) == 1) {
      (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x18))();
      if (*(int *)((int)this + 0xa0) != 0) {
        FUN_0046ad64(this_01,*(undefined4 **)(*(int *)((int)this + 0xa0) + 0x54),local_9c);
      }
      *(undefined4 *)((int)this + 0x9c) = 0;
      iVar4 = FUN_004a99a3();
      FUN_004ac151(iVar4);
      FUN_00551ae0(*(int *)(local_98 + 0xcc),2,"loadstart");
    }
    else if (*(int *)((int)this + 0x94) == 0) {
      if (*(int *)((int)this + 0xa0) != 0) {
        FUN_0046ad64(this_00,*(undefined4 **)(*(int *)((int)this + 0xa0) + 0x54),local_9c);
      }
      *(undefined4 *)((int)this + 0x9c) = 0;
      iVar4 = FUN_004a99a3();
      FUN_004ac151(iVar4);
      FUN_00551ae0(*(int *)(local_98 + 0xcc),2,"loadstart");
      FUN_004a99a3();
      FUN_004a99a3();
      FUN_0040249b();
    }
    else {
      local_78 = FUN_00466e62(**(int **)((int)this + 0x2c));
      uVar6 = extraout_ECX;
      if (local_78 != 0) {
        FUN_0040ac79("DNALAB_CarBank");
        FUN_0040ad0d("DNALAB_CarBank");
        fVar8 = DAT_007954c4;
        fVar7 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) * 5.0 + *(float *)((int)this + 0x30);
        *(float *)((int)this + 0x30) = fVar7;
        if (fVar8 < fVar7) {
          *(undefined4 *)((int)this + 0x30) = 0;
        }
        local_84 = *(undefined4 *)((int)this + 0x30);
        FUN_00459f6c(local_78,local_70);
        uVar6 = extraout_ECX_00;
        iVar4 = DAT_007a08e8;
      }
      puVar2 = local_9c;
      fVar8 = *(float *)(*(int *)(iVar4 + 4) + 0x24) + *(float *)((int)this + 0x18);
      *(float *)((int)this + 0x18) = fVar8;
      if (((0.5 < fVar8) && (*(int *)((int)this + 0xa8) != 0)) && (*(int *)((int)this + 0x98) == 0))
      {
        piVar1 = *(int **)((int)this + 0x2c);
        *(undefined4 *)((int)this + 0xa8) = 0;
        *(undefined4 *)((int)this + 0x18) = 0;
        if (((undefined4 *)*piVar1 != local_9c) ||
           (bVar3 = FUN_0050dab0((int)local_9c), uVar6 = extraout_ECX_01,
           CONCAT31(extraout_var,bVar3) == 0)) {
          if ((undefined4 *)*piVar1 == puVar2) {
            *piVar1 = 0;
          }
          iVar4 = FUN_00457ee7();
          uVar6 = extraout_ECX_02;
          if (iVar4 != 0) {
            FUN_004a99a3();
            bVar3 = FUN_004acd3e();
            *(int *)((int)this + 0xac) = CONCAT31(extraout_var_00,bVar3);
            uVar6 = extraout_ECX_03;
            if (CONCAT31(extraout_var_00,bVar3) != 0) goto LAB_004a2fd3;
          }
          *(undefined4 **)(*(int *)((int)this + 0x2c) + 4) = puVar2;
          *(undefined4 *)((int)this + 0x98) = 1;
        }
      }
      FUN_00409a6f(uVar6,local_50);
      FUN_00564960();
      if (0 < local_8c) {
        if (local_8c < 3) {
          if (*(int *)(*(int *)((int)this + 0xc) + 0x1c4) != *(int *)((int)this + 0x90)) {
            *(undefined4 *)((int)this + 0xa8) = 1;
          }
        }
        else if (local_8c == 5) {
          if (((*(int **)((int)this + 0x2c))[2] == 0) &&
             (bVar3 = FUN_0050dab0(**(int **)((int)this + 0x2c)),
             CONCAT31(extraout_var_02,bVar3) != 0)) {
            if (*(int *)(DAT_007a08e8 + 0x3c4) == 1) {
              if ((local_90[6] == 9) || (local_90[6] == 8)) {
                if (*(int *)((int)this + 0xa0) != 0) {
                  FUN_0046ad64(this_02,*(undefined4 **)(*(int *)((int)this + 0xa0) + 0x54),local_9c)
                  ;
                }
                *(undefined4 *)((int)this + 0x9c) = 0;
                iVar4 = FUN_004a99a3();
                FUN_004ac151(iVar4);
                FUN_00551ae0(*(int *)(local_98 + 0xcc),2,"loadstart");
                iVar4 = FUN_004a99a3();
                local_8c = (*(int *)(iVar4 + 0x4c) - *(int *)(iVar4 + 0x48) >> 2) + -1;
                FUN_004a99a3();
                FUN_0040249b();
              }
              else {
                FUN_0040c436(local_70);
                FUN_0040c436(local_60);
                FUN_0040c436(&local_88);
                iVar4 = local_98;
                FUN_005513a0(4,&local_88,local_60,local_70,(int)this + 0x94,0);
                if (local_88 != 0) {
                  FUN_0056e3b0(local_88);
                }
                if (local_60[0] != 0) {
                  FUN_0056e3b0(local_60[0]);
                }
                if (local_70[0] != 0) {
                  FUN_0056e3b0(local_70[0]);
                }
                pbVar5 = (byte *)(*(int *)(iVar4 + 0x164) + 0x78);
                iVar4 = 6;
                do {
                  *pbVar5 = *pbVar5 | 1;
                  pbVar5 = pbVar5 + 1;
                  iVar4 = iVar4 + -1;
                } while (iVar4 != 0);
              }
            }
            else {
              if (*(int *)((int)this + 0xa0) != 0) {
                FUN_0046ad64(this_02,*(undefined4 **)(*(int *)((int)this + 0xa0) + 0x54),local_9c);
              }
              *(undefined4 *)((int)this + 0x9c) = 0;
              iVar4 = FUN_004a99a3();
              FUN_004ac151(iVar4);
              FUN_00551ae0(*(int *)(local_98 + 0xcc),2,"loadstart");
            }
          }
        }
        else if (((local_8c == 0xc) && ((*(int **)((int)this + 0x2c))[2] == 0)) &&
                (bVar3 = FUN_0050dab0(**(int **)((int)this + 0x2c)),
                CONCAT31(extraout_var_01,bVar3) != 0)) {
          *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)(*(int *)((int)this + 0xc) + 0x1c4);
          FUN_004a2901();
        }
      }
      if (*(int *)((int)this + 0xa8) != 0) {
        if (local_94 == 0) {
          FUN_004ba56e(0);
        }
        if (local_74 != *(int *)(*(int *)((int)this + 0xc) + 0x1c4)) {
          FUN_0050b2bb(1);
          FUN_004a99a3();
          FUN_004ac751(*(int *)((int)this + 0x14));
          *(undefined4 *)((int)this + 0x18) = 0;
        }
      }
      *(undefined4 *)((int)this + 0x90) = *(undefined4 *)(*(int *)((int)this + 0xc) + 0x1c4);
    }
  }
  else {
    FUN_004a2901();
  }
LAB_004a2fd3:
  __security_check_cookie(local_c ^ (uint)&local_9c);
  return;
}

