// FUN_004ba65a at 004ba65a

void __thiscall FUN_004ba65a(void *this,int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  byte *pbVar5;
  int *piVar6;
  int iVar7;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined4 *puVar8;
  void *this_00;
  undefined4 extraout_ECX;
  int *extraout_EDX;
  float fVar9;
  float fVar10;
  char *pcVar11;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_4c;
  local_48 = param_1;
  if (*(int *)((int)this + 0x3c) == 0) {
    FUN_0050da5f(*(int **)((int)this + 0x20));
    FUN_0050b3bf((int)this + 0x40);
    pcVar11 = "LOADING";
    FUN_00408cd6();
    iVar4 = FUN_00552340(pcVar11);
    if (*(int *)(*(int *)((int)this + 0x20) + 8) == 0) {
      if (iVar4 != 0) {
        local_4c = 1;
        FUN_0047f22c(iVar4 + 0x5c);
      }
      pbVar5 = (byte *)(*(int *)(local_48 + 0x164) + 0x78);
      iVar4 = 6;
      do {
        *pbVar5 = *pbVar5 & 0xfe;
        pbVar5 = pbVar5 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    else {
      if (iVar4 != 0) {
        FUN_0040c436(&local_3c);
        FUN_005649e0();
        local_4c = 0;
        FUN_0047f22c(iVar4 + 0x5c);
        if (local_3c != 0) {
          FUN_0056e3b0(local_3c);
        }
      }
      pbVar5 = (byte *)(*(int *)(local_48 + 0x164) + 0x78);
      iVar4 = 6;
      do {
        *pbVar5 = *pbVar5 | 1;
        pbVar5 = pbVar5 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    iVar4 = *(int *)(*(int *)((int)this + 0xc) + 0x1c4);
    piVar6 = FUN_004bf12b();
    local_44 = *(int *)(*(int *)(iVar4 * 0x8c + *piVar6) + 0x400);
    piVar6 = (int *)FUN_004183d1();
    iVar4 = *(int *)(*piVar6 + 0x1ec);
    if (local_40 != 0) {
      InterlockedDecrement((LONG *)(local_40 + 4));
      local_40 = 0;
    }
    if (iVar4 != 0) {
      piVar6 = (int *)FUN_004183d1();
      *(undefined4 *)(*piVar6 + 0x1ec) = 0;
      if (local_4c != 0) {
        InterlockedDecrement((LONG *)(local_4c + 4));
        local_4c = 0;
      }
      *(undefined4 *)((int)this + 0x28) = 1;
    }
    if (((*(int *)((int)this + 0x28) != 0) && (piVar6 = *(int **)((int)this + 0x20), piVar6[2] == 0)
        ) && (iVar4 = FUN_00466e62(*piVar6), iVar4 != 0)) {
      *(undefined4 *)((int)this + 0x28) = 0;
      if ((*(int *)((int)this + 0x2c) == 0) || (*piVar6 == local_44)) {
        iVar4 = *piVar6;
        if ((iVar4 != 0) && (iVar7 = FUN_00466e62(iVar4), iVar7 != 0)) {
          FUN_004ba56e(iVar4);
          FUN_0045a742(iVar7,*(undefined4 **)(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 8) + 8));
          FUN_004cc9e0();
          FUN_004668da(*(int *)(iVar7 + 0x2a8),0);
          FUN_005f7320(*(int **)(DAT_007a08e8 + 4),1);
          FUN_004668da(*(int *)(iVar7 + 0x2a8),0);
        }
      }
      else {
        FUN_004ba56e(local_44);
      }
    }
    local_4c = FUN_00466e62(**(int **)((int)this + 0x20));
    if (local_4c != 0) {
      FUN_0040ac79("DNALAB_CarBank");
      FUN_0040ad0d("DNALAB_CarBank");
      fVar10 = DAT_007954c4;
      fVar9 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) * 5.0 + *(float *)((int)this + 0x30);
      *(float *)((int)this + 0x30) = fVar9;
      if (fVar10 < fVar9) {
        *(undefined4 *)((int)this + 0x30) = 0;
      }
      local_38 = *(undefined4 *)((int)this + 0x30);
      FUN_00459f6c(local_4c,(undefined4 *)local_2c);
    }
    fVar10 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + *(float *)((int)this + 0x34);
    *(float *)((int)this + 0x34) = fVar10;
    if (((0.5 < fVar10) && (*(int *)((int)this + 0x2c) != 0)) && (*(int *)((int)this + 0x28) == 0))
    {
      piVar6 = *(int **)((int)this + 0x20);
      *(undefined4 *)((int)this + 0x2c) = 0;
      *(undefined4 *)((int)this + 0x34) = 0;
      iVar4 = *piVar6;
      if ((iVar4 != local_44) || (bVar3 = FUN_0050dab0(local_44), CONCAT31(extraout_var,bVar3) == 0)
         ) {
        if (iVar4 == local_44) {
          *piVar6 = 0;
        }
        iVar4 = FUN_00457ee7();
        if (iVar4 != 0) {
          FUN_004a99a3();
          bVar3 = FUN_004acd3e();
          *(int *)((int)this + 0x3c) = CONCAT31(extraout_var_00,bVar3);
          if (CONCAT31(extraout_var_00,bVar3) != 0) goto LAB_004babdb;
        }
        *(int *)(*(int *)((int)this + 0x20) + 4) = local_44;
        *(undefined4 *)((int)this + 0x28) = 1;
      }
    }
    iVar4 = *(int *)(local_48 + 0x148);
    local_4c = *(int *)((int)this + 0x2c);
    local_40 = *(int *)((int)this + 0x38);
    if (0 < iVar4) {
      if (iVar4 < 3) {
        if (*(int *)(*(int *)((int)this + 0xc) + 0x1c4) != local_40) {
          FUN_004b9dc0(0,1);
          *(undefined4 *)((int)this + 0x2c) = 1;
        }
      }
      else if (iVar4 == 5) {
        if ((*(int *)(*(int *)((int)this + 0x20) + 8) == 0) && (local_4c == 0)) {
          FUN_005520a0(0,0);
          uVar1 = *(undefined4 *)(*(int *)((int)this + 0xc) + 0x1c4);
          puVar8 = FUN_004bf12b();
          puVar8[4] = uVar1;
          piVar6 = FUN_004bf12b();
          if (piVar6[4] * 0x8c + *piVar6 != 0) {
            *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)(*(int *)((int)this + 0xc) + 0x1c4);
            FUN_005520a0(0,0);
            FUN_00551ae0(*(int *)(local_48 + 0xcc),1,"dnacrew_faceofftable");
          }
        }
      }
      else if ((((iVar4 != 7) && (iVar4 == 0xc)) && (*(int *)(*(int *)((int)this + 0x20) + 8) == 0))
              && (local_4c == 0)) {
        FUN_004ba60d((int)this,local_48);
      }
    }
    if (*(int *)((int)this + 0x2c) != 0) {
      if (local_4c == 0) {
        FUN_004ba56e(0);
      }
      if (local_40 != *(int *)(*(int *)((int)this + 0xc) + 0x1c4)) {
        FUN_004a99a3();
        FUN_004ac751(*(int *)((int)this + 0x1c));
        FUN_0050b2bb(1);
        uVar2 = *(uint *)(*(int *)((int)this + 0xc) + 0x1c4);
        if (uVar2 < 6) {
          FUN_00408cd6();
          FUN_0040c3a8();
          FUN_00408cd6();
          FUN_00639400(extraout_EDX,&local_40,"textures",0,2,3);
          FUN_0044acb6();
          FUN_0040c332(&local_40);
          FUN_00570730(extraout_ECX,local_2c,"DNA_Team%d");
          FUN_00548270(local_2c);
          FUN_00408cd6();
          FUN_0044acb6();
          FUN_0040c332(&local_4c);
        }
        else {
          FUN_004bf12b();
          FUN_004bf184(this_00,&local_48,uVar2 - 6);
          if (local_48 != 0) {
            FUN_00548490(*(undefined4 *)((int)this + 0x1c),&local_48);
          }
          FUN_0040c61c(&local_48);
        }
        *(undefined4 *)((int)this + 0x34) = 0;
      }
    }
    *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(*(int *)((int)this + 0xc) + 0x1c4);
  }
  else {
    FUN_004ba60d((int)this,param_1);
  }
LAB_004babdb:
  __security_check_cookie(local_c ^ (uint)&local_4c);
  return;
}

