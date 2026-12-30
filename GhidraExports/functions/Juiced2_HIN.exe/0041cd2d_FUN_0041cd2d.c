// FUN_0041cd2d at 0041cd2d

void __thiscall FUN_0041cd2d(void *this,int *param_1,int param_2,char *param_3)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  int iVar8;
  byte *pbVar9;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar10;
  undefined4 *puVar11;
  float10 fVar12;
  float in_XMM0_Da;
  float fVar13;
  undefined1 auStack_e4 [4];
  int iStack_e0;
  uint auStack_dc [2];
  int iStack_d4;
  char cStack_cd;
  int iStack_cc;
  int local_c8;
  int iStack_c4;
  uint *puStack_c0;
  int iStack_bc;
  int *local_b8;
  int iStack_b4;
  undefined4 *local_b0;
  int aiStack_ac [2];
  void *local_a4;
  int local_a0;
  int local_9c;
  float local_98;
  uint uStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  undefined4 uStack_70;
  undefined4 uStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  int iStack_4c;
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_e4;
  iVar10 = 0;
  local_b8 = param_1;
  local_c8 = param_2;
  local_b0 = (undefined4 *)0x0;
  local_a4 = this;
  if (param_3 != (char *)0x0) {
    pcVar3 = param_3;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    if (pcVar3 != param_3 + 1) {
      puVar4 = (undefined4 *)FUN_00571ed0();
      iVar10 = FUN_0056e300(0x1c,0x10,0,0,puVar4);
      if (iVar10 == 0) {
        iVar10 = 0;
      }
      else {
        iVar10 = FUN_00425d7e(param_3);
        param_2 = local_c8;
      }
      if ((*(uint *)(iVar10 + 4) & 0x40000000) != 0) {
        FUN_0056f0d0();
        iVar10 = 0;
      }
    }
  }
  iVar5 = *(int *)(*(int *)(param_2 + 4) + 0x114);
  if (iVar5 != 0) {
    if (iVar5 == 4) {
      pcVar3 = *(char **)(*(int *)(param_2 + 4) + 0xfc);
      if (pcVar3 == (char *)0x0) {
        pcVar3 = "";
      }
      iVar5 = __strnicmp(pcVar3,"env_camera",10);
      if (iVar5 == 0) {
        FUN_00401148(&local_a0);
        local_b8[0x16] = local_a0;
        local_b8[0x17] = local_9c;
        local_b8[0x18] = (int)local_98;
        in_XMM0_Da = local_98;
      }
    }
    goto LAB_0041ce8e;
  }
  FUN_0042b278(&local_a0);
  if ((iVar10 == 0) || (iVar5 = FUN_00426055(0x2a), iVar5 == 0)) {
LAB_0041ce6e:
    local_b0 = (undefined4 *)FUN_0041c585((int)local_a4,(int)&local_a0,(int)local_b8,iVar10);
  }
  else {
    pcVar3 = (char *)FUN_004260c6(iVar10,0x2a);
    iVar5 = __stricmp(pcVar3,"eve");
    if (iVar5 == 0) goto LAB_0041ce6e;
    *(uint *)(local_9c + 0x148) = *(uint *)(local_9c + 0x148) | 0x40;
  }
  FUN_0042a282((int)&local_a0);
LAB_0041ce8e:
  if (iVar10 != 0) {
    if (local_b0 != (undefined4 *)0x0) {
      (**(code **)*local_b0)(iVar10);
    }
    iVar5 = FUN_00426055(0x11);
    if (iVar5 != 0) {
      puStack_c0 = (uint *)FUN_004260c6(iVar10,0x11);
      iStack_c4 = 0;
      iStack_cc = 0;
      aiStack_ac[1] = 0;
      FUN_0061a820();
      FUN_0040c3a8();
      FUN_0040c3a8();
      FUN_0061a820();
      FUN_0044acb6();
      FUN_0061ae80(aiStack_ac,(char *)puStack_c0);
      piVar6 = (int *)FUN_0040c639();
      cStack_cd = *piVar6 != 0;
      FUN_0040c61c(aiStack_ac);
      if (cStack_cd != '\0') {
        iStack_d4 = 0;
        FUN_005b2310();
        FUN_0040c639();
        auStack_dc[0] = 0;
        FUN_0040c639();
        FUN_0040c61c((int *)auStack_dc);
        iStack_4c = 0;
        puVar7 = FUN_006b94b0(puStack_c0,"car_flare01");
        if (puVar7 != (uint *)0x0) {
          iStack_4c = 1;
        }
        iVar5 = FUN_00426055(0x1c);
        if (iVar5 != 0) {
          puStack_c0 = (uint *)FUN_004260c6(iVar10,0x1c);
          FUN_0061a820();
          FUN_0044acb6();
          FUN_0061ae80((int *)auStack_dc,(char *)puStack_c0);
          FUN_0040c639();
          FUN_0040c61c((int *)auStack_dc);
          FUN_0040c639();
        }
        iVar5 = FUN_00426055(0x13);
        if (iVar5 == 0) {
          in_XMM0_Da = 100.0;
        }
        else {
          FUN_004260ee(iVar10,0x13);
        }
        fStack_80 = in_XMM0_Da;
        iVar5 = FUN_00426055(0x14);
        if (iVar5 == 0) {
          in_XMM0_Da = 1.0;
        }
        else {
          FUN_004260ee(iVar10,0x14);
        }
        fStack_7c = in_XMM0_Da;
        iVar5 = FUN_00426055(0x15);
        if (iVar5 == 0) {
          in_XMM0_Da = 2.0;
        }
        else {
          FUN_004260ee(iVar10,0x15);
        }
        fStack_78 = in_XMM0_Da;
        iVar5 = FUN_00426055(0x16);
        if (iVar5 == 0) {
          in_XMM0_Da = 8.0;
        }
        else {
          FUN_004260ee(iVar10,0x16);
        }
        fStack_74 = in_XMM0_Da;
        iVar5 = FUN_00426055(0x17);
        if (iVar5 == 0) {
          in_XMM0_Da = 20.0;
        }
        else {
          FUN_004260ee(iVar10,0x17);
        }
        fStack_64 = in_XMM0_Da;
        iVar5 = FUN_00426055(0x1d);
        if (iVar5 != 0) {
          FUN_004260ee(iVar10,0x1d);
          fStack_50 = in_XMM0_Da;
        }
        FUN_005c5660();
        auStack_dc[0] = (uint)(*(int *)(*(int *)(auStack_dc[0] + 0x58) + 0x184) == 0);
        FUN_0056f0d0();
        iVar5 = 0x12;
        if ((auStack_dc[0] != 0) && (iVar8 = FUN_00426055(0x1e), iVar8 != 0)) {
          iVar5 = 0x1e;
        }
        iVar8 = FUN_00426055(iVar5);
        if (iVar8 != 0) {
          puStack_c0 = (uint *)FUN_004260c6(iVar10,iVar5);
          FUN_0061a820();
          FUN_0044acb6();
          FUN_0061ae80((int *)&puStack_c0,(char *)puStack_c0);
          FUN_0040c639();
          FUN_0040c61c((int *)&puStack_c0);
          FUN_0040c639();
        }
        uVar2 = auStack_dc[0];
        iVar5 = 0x18;
        fVar13 = fStack_78;
        if ((auStack_dc[0] != 0) && (iVar8 = FUN_00426055(0x1f), iVar8 != 0)) {
          iVar5 = 0x1f;
        }
        iVar8 = FUN_00426055(iVar5);
        if (iVar8 != 0) {
          FUN_004260ee(iVar10,iVar5);
          fStack_60 = in_XMM0_Da;
        }
        iVar5 = 0x19;
        if ((uVar2 != 0) && (iVar8 = FUN_00426055(0x20), iVar8 != 0)) {
          iVar5 = 0x20;
        }
        iVar8 = FUN_00426055(iVar5);
        if (iVar8 != 0) {
          FUN_004260ee(iVar10,iVar5);
          fStack_5c = in_XMM0_Da;
        }
        iVar5 = 0x1a;
        if ((uVar2 != 0) && (iVar8 = FUN_00426055(0x21), iVar8 != 0)) {
          iVar5 = 0x21;
        }
        iVar8 = FUN_00426055(iVar5);
        if (iVar8 != 0) {
          FUN_004260ee(iVar10,iVar5);
          fStack_58 = in_XMM0_Da;
        }
        iVar5 = 0x1b;
        if ((uVar2 != 0) && (iVar8 = FUN_00426055(0x22), iVar8 != 0)) {
          iVar5 = 0x22;
        }
        iVar8 = FUN_00426055(iVar5);
        if (iVar8 != 0) {
          FUN_004260ee(iVar10,iVar5);
          fStack_54 = in_XMM0_Da;
        }
        fVar12 = FUN_0040101d(fVar13 * 0.017452778);
        fStack_78 = (float)fVar12;
        fVar12 = FUN_0040101d(fStack_74 * 0.017452778);
        fStack_74 = (float)fVar12;
        auStack_dc[0] = 0;
        uStack_70 = 0;
        uStack_68 = 0;
        FUN_0040c639();
        FUN_0040c61c((int *)auStack_dc);
        FUN_005d1960((int *)(DAT_007a08e8 + 4),&uStack_90);
        FUN_0044acb6();
        FUN_00499328();
        FUN_005b7a60(iStack_d4);
        puVar4 = (undefined4 *)(*(int *)(local_c8 + 4) + 0x2c);
        puVar11 = (undefined4 *)(iStack_d4 + 0x2c);
        for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar11 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar11 = puVar11 + 1;
        }
        FUN_005b64f0();
        if (iStack_4c != 0) {
          FUN_005b71c0(-0.08726647,1);
        }
        iVar5 = iStack_d4;
        if (*(int *)(*(int *)(local_c8 + 4) + 0x20) != 0) {
          if (iStack_d4 != 0) {
            FUN_0056f110();
          }
          iStack_bc = iVar5;
          FUN_0042b2a0();
          FUN_005b68f0(*(int *)(*(int *)(local_c8 + 4) + 0x20),(int)auStack_dc);
          FUN_0042a282((int)auStack_dc);
          FUN_0042a250();
          FUN_005b6640(*(int *)(*(int *)(local_c8 + 4) + 0x20),local_c8,0,0);
        }
        (**(code **)(*local_b8 + 0x30))(&iStack_d4);
        FUN_0040c61c(&iStack_84);
        FUN_0040c61c(&iStack_88);
        FUN_0040c61c(&iStack_8c);
        FUN_0040c61c((int *)&uStack_90);
        FUN_00499328();
      }
      FUN_0061a820();
      FUN_0044acb6();
      FUN_0040c332(&iStack_e0);
      FUN_0040c332(&iStack_b4);
      FUN_0040c61c(aiStack_ac + 1);
      FUN_0040c61c(&iStack_cc);
      FUN_0040c61c(&iStack_c4);
    }
    if ((local_b0 != (undefined4 *)0x0) && (iVar5 = FUN_00426055(1), iVar5 != 0)) {
      pbVar9 = (byte *)FUN_004260c6(iVar10,1);
      aiStack_ac[0] = FUN_004260c6(iVar10,2);
      FUN_00570730(extraout_ECX,(char *)&uStack_90,"physics\\%s.txt");
      (**(code **)**(undefined4 **)(DAT_007a08e8 + 0x28))(&iStack_cc,&uStack_90,0);
      FUN_004088a9();
      FUN_0040c3a8();
      FUN_00570730(extraout_ECX_00,(char *)&local_9c,"%s_ocd.ocd");
      (**(code **)*puStack_c0)(&stack0xffffff14,&local_9c,0);
      if ((iStack_cc == 0) || (iStack_e0 == 0)) {
        FUN_004320d2();
      }
      else {
        FUN_0041cc82((int)local_a4,&iStack_c4,pbVar9,local_c8,(int)local_b0,&iStack_e0);
        if (iStack_c4 != 0) {
          FUN_00665f90(local_b8[0xc],&iStack_c4);
          FUN_0056f0d0();
        }
      }
      if (iStack_e0 != 0) {
        FUN_0056f0d0();
        iStack_e0 = 0;
      }
      FUN_0040c332(&iStack_b4);
      if (iStack_cc != 0) {
        FUN_0056f0d0();
      }
    }
    FUN_0056f0d0();
  }
  __security_check_cookie(local_c ^ (uint)auStack_e4);
  return;
}

