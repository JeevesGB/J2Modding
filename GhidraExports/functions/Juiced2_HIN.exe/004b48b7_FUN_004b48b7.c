// FUN_004b48b7 at 004b48b7

void __thiscall FUN_004b48b7(void *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  byte *pbVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  undefined4 uVar6;
  undefined4 extraout_ECX_00;
  float10 fVar7;
  char *pcVar8;
  uint uStack_11c;
  char cStack_115;
  undefined4 *puStack_114;
  uint uStack_110;
  uint uStack_10c;
  uint uStack_108;
  int local_fc;
  int aiStack_f8 [4];
  undefined4 *local_e8;
  int *piStack_e4;
  int aiStack_e0 [4];
  wchar_t awStack_d0 [64];
  char acStack_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&uStack_11c;
  local_e8 = *(undefined4 **)(param_1 + 0x148);
  local_fc = param_1;
  iVar1 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x40))();
  if (iVar1 != 0) goto LAB_004b5375;
  iVar1 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x4c))();
  if ((iVar1 != 0) && (iVar1 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x3c))(), iVar1 == 2)
     ) {
    iVar1 = FUN_004a99a3();
    if ((*(int *)(iVar1 + 0x4c) - *(int *)(iVar1 + 0x48) & 0xfffffffcU) == 0) {
      iVar1 = FUN_004a99a3();
      if (((*(int *)(iVar1 + 0x4c) - *(int *)(iVar1 + 0x48) & 0xfffffffcU) != 0) &&
         (iVar1 = FUN_004a99a3(),
         (*(int *)(iVar1 + 0x4c) - *(int *)(iVar1 + 0x48) & 0xfffffffcU) != 0)) {
        *(undefined4 *)(iVar1 + 0x14) = 0;
      }
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"racelab_options");
    }
    else {
      pbVar4 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
      iVar1 = 6;
      do {
        *pbVar4 = *pbVar4 & 0xfe;
        pbVar4 = pbVar4 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  piStack_e4 = (int *)((int)this + 0x44);
  if (*piStack_e4 == 1) {
    iVar1 = FUN_004a99a3();
    if ((*(int *)(iVar1 + 0x4c) - *(int *)(iVar1 + 0x48) & 0xfffffffcU) != 0) {
      FUN_004a99a3();
      FUN_004a99a3();
      FUN_0040249b();
      FUN_004a99a3();
      _swprintf_s(awStack_d0,0x40,L"%d");
      FUN_00564870(*(int *)((int)this + 0x1c),-1);
      FUN_004a99a3();
      _swprintf_s(awStack_d0,0x40,L"%d");
      FUN_00564870(*(int *)((int)this + 0x18),-1);
      iVar1 = FUN_004a99a3();
      puVar2 = FUN_004ac8b5(iVar1);
      if (puVar2 != (undefined4 *)0x0) {
        FUN_004b46f7((int)this);
      }
    }
    iVar1 = FUN_004a99a3();
    puVar2 = FUN_004ac8b5(iVar1);
    if (puVar2 != (undefined4 *)0x0) {
      if (puVar2[6] == 0) {
        FUN_00564870(*(int *)((int)this + 0x3c),-1);
      }
      else {
        FUN_0040c436(&uStack_10c);
        FUN_005649e0();
        if (uStack_10c != 0) {
          FUN_0056e3b0(uStack_10c);
        }
      }
    }
    iVar1 = local_fc;
    FUN_0054bf30((void *)0x1,*(int *)(*(int *)(local_fc + 0xcc) + 0xa0));
    iVar3 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x4c))();
    if (iVar3 == 0) {
      iVar3 = FUN_004a99a3();
      if ((*(int *)(iVar3 + 0x4c) - *(int *)(iVar3 + 0x48) & 0xfffffffcU) == 0) {
        iVar3 = FUN_004a99a3();
        if (((*(int *)(iVar3 + 0x4c) - *(int *)(iVar3 + 0x48) & 0xfffffffcU) != 0) &&
           (iVar3 = FUN_004a99a3(),
           (*(int *)(iVar3 + 0x4c) - *(int *)(iVar3 + 0x48) & 0xfffffffcU) != 0)) {
          *(undefined4 *)(iVar3 + 0x14) = 0;
        }
        FUN_00551ae0(*(int *)(iVar1 + 0xcc),1,"racelab_options");
      }
    }
    else {
      (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
      (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x18))();
    }
    pbVar4 = (byte *)(*(int *)(iVar1 + 0x164) + 0x78);
    iVar1 = 6;
    do {
      *pbVar4 = *pbVar4 & 0xfe;
      pbVar4 = pbVar4 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    *piStack_e4 = -1;
  }
  else if (*piStack_e4 == 0) {
    pbVar4 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
    iVar1 = 6;
    do {
      *pbVar4 = *pbVar4 & 0xfe;
      pbVar4 = pbVar4 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    *piStack_e4 = -1;
  }
  puStack_114 = (undefined4 *)0x0;
  iVar1 = FUN_004a99a3();
  if ((*(int *)(iVar1 + 0x4c) - *(int *)(iVar1 + 0x48) & 0xfffffffcU) != 0) {
    iVar1 = FUN_004a99a3();
    puStack_114 = FUN_004ac8b5(iVar1);
  }
  FUN_0056a3d0("HIDE",0);
  if (puStack_114 != (undefined4 *)0x0) {
    FUN_0040c3eb(&uStack_10c);
    _swprintf_s(awStack_d0,0x40,L"Racelab_%s");
    FUN_005700d0(acStack_50);
    FUN_00548270(acStack_50);
    uStack_11c = 0;
    cStack_115 = *(int *)(*(int *)((int)this + 0xc) + 0x130) == 0;
    FUN_0040c61c((int *)&uStack_11c);
    uStack_11c = (uint)(cStack_115 != '\0');
    FUN_0047f22c(*(int *)((int)this + 0xc) + 0x5c);
    FUN_00444caf(&uStack_10c);
    _swprintf_s(awStack_d0,0x40,L"racelab_flag_%s");
    FUN_005700d0(acStack_50);
    FUN_00548270(acStack_50);
    cStack_115 = *(int *)(*(int *)((int)this + 0x10) + 0x130) == 0;
    uStack_11c = 0;
    FUN_0040c61c((int *)&uStack_11c);
    uStack_11c = (uint)(cStack_115 != '\0');
    FUN_0047f22c(*(int *)((int)this + 0x10) + 0x5c);
    iVar1 = -1;
    FUN_00423f67();
    FUN_00564870(*(int *)((int)this + 0x2c),iVar1);
    piVar5 = FUN_00575c80((int *)&uStack_11c);
    iVar1 = (**(code **)(*(int *)*piVar5 + 8))();
    FUN_00499328();
    puVar2 = puStack_114;
    if ((iVar1 == 5) || (iVar1 == 8)) {
      uStack_108 = uStack_10c;
      FUN_0040c480(&uStack_10c);
      FUN_0040c4c2(&uStack_10c);
      puVar2 = puStack_114;
      _swprintf_s(awStack_d0,0x40,L"%d");
      FUN_0040c515(&uStack_10c);
      FUN_005649e0();
      FUN_0040c480(&uStack_10c);
      _swprintf_s(awStack_d0,0x40,L"%d");
      FUN_0040c4c2(&uStack_10c);
    }
    else {
      _swprintf_s(awStack_d0,0x40,L"%d ");
      uStack_108 = uStack_10c;
      FUN_0040c515(&uStack_10c);
      FUN_0040c515(&uStack_10c);
      FUN_005649e0();
      uStack_108 = uStack_10c;
      _swprintf_s(awStack_d0,0x40,L"%d ");
      FUN_0040c515(&uStack_10c);
    }
    FUN_0040c515(&uStack_10c);
    FUN_005649e0();
    FUN_0049db56();
    FUN_005649e0();
    if (aiStack_e0[0] != 0) {
      FUN_0056e3b0(aiStack_e0[0]);
    }
    uStack_11c = *(uint *)(*(int *)(DAT_007a08e8 + 0x370) + 100);
    fVar7 = FUN_00424736();
    _swprintf_s(awStack_d0,0x40,L"%.01f ",(double)(fVar7 * (float10)(int)puVar2[2]));
    piVar5 = FUN_00575c80((int *)&uStack_110);
    iVar1 = (**(code **)(*(int *)*piVar5 + 8))();
    FUN_00499328();
    if ((iVar1 == 5) || (iVar1 == 8)) {
      FUN_00564870(*(int *)((int)this + 0x38),-1);
      FUN_0040c3eb(aiStack_f8);
      FUN_00564a60(*(int *)((int)this + 0x38));
      if (aiStack_f8[0] != 0) {
        FUN_0056e3b0(aiStack_f8[0]);
      }
    }
    else {
      FUN_00564870(*(int *)((int)this + 0x38),-1);
    }
    FUN_0040c436(aiStack_f8);
    FUN_00564a60(*(int *)((int)this + 0x38));
    uVar6 = 0;
    if (aiStack_f8[0] != 0) {
      FUN_0056e3b0(aiStack_f8[0]);
      uVar6 = extraout_ECX;
    }
    puVar2 = puStack_114;
    FUN_00409a6f(uVar6,acStack_50);
    FUN_00564960();
    FUN_00409a8b(extraout_ECX_00,acStack_50);
    FUN_0040c436(aiStack_e0);
    FUN_005649e0();
    if (puVar2[6] == 0) {
      FUN_00564870(*(int *)((int)this + 0x3c),-1);
      puVar2 = puStack_114;
    }
    else {
      FUN_0040c436(aiStack_f8);
      FUN_005649e0();
      if (aiStack_f8[0] != 0) {
        FUN_0056e3b0(aiStack_f8[0]);
      }
    }
    iVar3 = *(int *)((int)this + 0x38) + 0x5c;
    iVar1 = puVar2[6];
    if (iVar1 != 0xc) {
      uStack_110 = 0;
      FUN_0047f22c(iVar3);
    }
    else {
      uStack_110 = 1;
      FUN_0047f22c(iVar3);
    }
    uStack_110 = (uint)(iVar1 == 0xc);
    FUN_0047f22c(*(int *)((int)this + 0x30) + 0x5c);
    if (aiStack_e0[0] != 0) {
      FUN_0056e3b0(aiStack_e0[0]);
    }
    if (uStack_10c != 0) {
      FUN_0056e3b0(uStack_10c);
    }
  }
  iVar1 = FUN_004a99a3();
  if ((*(int *)(iVar1 + 8) == 3) ||
     (iVar1 = FUN_004a99a3(), (*(int *)(iVar1 + 0x4c) - *(int *)(iVar1 + 0x48) & 0xfffffffcU) == 0))
  {
    pbVar4 = (byte *)(*(int *)(local_fc + 0x164) + 0x7b);
    *pbVar4 = *pbVar4 | 1;
  }
  else {
    pbVar4 = (byte *)(*(int *)(local_fc + 0x164) + 0x7b);
    *pbVar4 = *pbVar4 & 0xfe;
  }
  iVar1 = local_fc;
  if (local_e8 == (undefined4 *)0x3) {
    iVar1 = FUN_004a99a3();
    if (*(int *)(iVar1 + 0x14) < 1) goto LAB_004b5375;
    iVar1 = *(int *)(iVar1 + 0x14) + -1;
  }
  else {
    if (local_e8 != (undefined4 *)&DAT_00000004) {
      if (local_e8 == (undefined4 *)&DAT_00000005) {
        iVar1 = FUN_004a99a3();
        local_e8 = FUN_004ac8b5(iVar1);
        iVar1 = local_fc;
        FUN_005520a0(0,0);
        iVar3 = FUN_004a99a3();
        if (*(int *)(iVar3 + 8) == 3) {
          iVar3 = FUN_004a99a3();
          FUN_004ac151(iVar3);
          uVar6 = 2;
          pcVar8 = "loadstart";
        }
        else {
          pcVar8 = "racelab_hub";
          uVar6 = 1;
        }
        FUN_00551ae0(*(int *)(iVar1 + 0xcc),uVar6,pcVar8);
      }
      else if (local_e8 == (undefined4 *)0x7) {
        iVar1 = FUN_004a99a3();
        if ((*(int *)(iVar1 + 8) != 3) &&
           (iVar3 = FUN_004a99a3(), iVar1 = local_fc,
           (*(int *)(iVar3 + 0x4c) - *(int *)(iVar3 + 0x48) & 0xfffffffcU) != 0)) {
          FUN_005520a0(0,0);
          FUN_0040c436(&uStack_10c);
          FUN_0040c436(aiStack_f8);
          FUN_0040c436(aiStack_e0);
          FUN_005513a0(4,aiStack_e0,aiStack_f8,&uStack_10c,piStack_e4,1);
          if (aiStack_e0[0] != 0) {
            FUN_0056e3b0(aiStack_e0[0]);
          }
          if (aiStack_f8[0] != 0) {
            FUN_0056e3b0(aiStack_f8[0]);
          }
          if (uStack_10c != 0) {
            FUN_0056e3b0(uStack_10c);
          }
          pbVar4 = (byte *)(*(int *)(iVar1 + 0x164) + 0x78);
          iVar1 = 6;
          do {
            *pbVar4 = *pbVar4 | 1;
            pbVar4 = pbVar4 + 1;
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
        }
      }
      else if (local_e8 == (undefined4 *)0xc) {
        FUN_005520a0(0,0);
        iVar3 = FUN_004a99a3();
        if (((*(int *)(iVar3 + 0x4c) - *(int *)(iVar3 + 0x48) & 0xfffffffcU) != 0) &&
           (iVar3 = FUN_004a99a3(),
           (*(int *)(iVar3 + 0x4c) - *(int *)(iVar3 + 0x48) & 0xfffffffcU) != 0)) {
          *(undefined4 *)(iVar3 + 0x14) = 0;
        }
        FUN_00551ae0(*(int *)(iVar1 + 0xcc),1,"racelab_options");
        iVar1 = FUN_004a99a3();
        *(undefined4 *)(iVar1 + 0x2c) = 0;
      }
      goto LAB_004b5375;
    }
    iVar1 = FUN_004a99a3();
    iVar1 = *(int *)(iVar1 + 0x14);
    iVar3 = FUN_004a99a3();
    if ((*(int *)(iVar3 + 0x4c) - *(int *)(iVar3 + 0x48) >> 2) + -1 <= iVar1) goto LAB_004b5375;
    iVar1 = iVar1 + 1;
  }
  FUN_004a99a3();
  FUN_0049e3c1(iVar1);
  FUN_004b46f7((int)this);
LAB_004b5375:
  __security_check_cookie(local_c ^ (uint)&uStack_11c);
  return;
}

