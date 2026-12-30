// FUN_00513344 at 00513344

void __thiscall FUN_00513344(void *this,undefined4 param_1)

{
  int iVar1;
  float *pfVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  undefined3 extraout_var;
  float extraout_ECX;
  undefined4 extraout_ECX_00;
  char *pcVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auStack_6c [4];
  uint uStack_68;
  float *pfStack_64;
  float fStack_60;
  int local_5c [4];
  undefined4 local_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 local_30;
  char acStack_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_6c;
  local_30 = param_1;
  FUN_0040c3c2(local_5c);
  local_4c = 0;
  FUN_00444caf(local_5c);
  FUN_00444d8d(local_5c);
  local_4c = 1;
  FUN_00444caf(local_5c);
  FUN_00444d8d(local_5c);
  local_4c = 2;
  FUN_00444caf(local_5c);
  FUN_00444d8d(local_5c);
  local_4c = 3;
  FUN_00444caf(local_5c);
  FUN_00444d8d(local_5c);
  local_4c = 4;
  FUN_00444caf(local_5c);
  FUN_00444d8d(local_5c);
  local_4c = 5;
  FUN_00444caf(local_5c);
  FUN_00444d8d(local_5c);
  local_4c = 6;
  FUN_00444caf(local_5c);
  FUN_00444d8d(local_5c);
  local_4c = 7;
  FUN_00444caf(local_5c);
  FUN_00444d8d(local_5c);
  local_4c = 8;
  FUN_00444caf(local_5c);
  FUN_00444d8d(local_5c);
  *(int *)((int)this + 0x98) =
       ((int)(*(int *)((int)this + 0x9c) + (*(int *)((int)this + 0x9c) >> 0x1f & 3U)) >> 2) + 1;
  piVar4 = (int *)FUN_0056a1a0("CLIPPINGBOX",0);
  if (piVar4 != (int *)0x0) {
    fVar7 = (float10)(**(code **)(*piVar4 + 0x18))();
    pfStack_64 = (float *)(float)fVar7;
    fVar7 = (float10)(**(code **)(*piVar4 + 0x14))();
    fVar10 = (float)fVar7;
    fVar7 = (float10)(**(code **)(*piVar4 + 0x18))();
    fStack_60 = (float)fVar7;
    fVar8 = extraout_ECX;
    fVar9 = extraout_ECX;
    fVar11 = (float)pfStack_64;
    pfStack_64 = (float *)&stack0xffffff78;
    fVar7 = (float10)(**(code **)(*piVar4 + 0x14))();
    pfVar2 = pfStack_64;
    *pfStack_64 = (float)fVar7;
    pfVar2[1] = fStack_60;
    FUN_004a8b2b();
    FUN_004a9037((void *)((int)this + 0xc),(int)piVar4,local_30,*(uint *)((int)this + 0x98),2,fVar8,
                 fVar9,fVar10,fVar11);
  }
  FUN_004b9dc0(0,0);
  iStack_34 = 0;
  pfStack_64 = (float *)0x0;
  if (0 < *(int *)((int)this + 0x98)) {
    fStack_60 = 0.0;
    do {
      iStack_48 = 0;
      do {
        iVar5 = *(int *)((int)fStack_60 + 0x24 + *(int *)((int)this + 0x6c)) + iStack_48;
        iVar1 = *(int *)(iVar5 + 0x254);
        if (iStack_34 < *(int *)((int)this + 0x9c)) {
          iVar5 = FUN_00513f19();
          if (*(int *)(iVar5 + 0x60) == 0) {
            pcVar6 = (char *)0x0;
          }
          else {
            pcVar6 = *(char **)(*(int *)(iVar5 + 0x60) + 0x10);
          }
          FUN_00570060(acStack_2c,pcVar6);
          iVar5 = __stricmp(acStack_2c,"GadgetIcons_Car_Seats");
          if (iVar5 == 0) {
            pcVar6 = "Icon_MODUnlock_RacingSeat";
LAB_00513637:
            FUN_00570060(acStack_2c,pcVar6);
          }
          else {
            iVar5 = __stricmp(acStack_2c,"GadgetIcons_MOD_RideHeight");
            if (iVar5 == 0) {
              pcVar6 = "Icon_MODUnlock_RideHeight";
              goto LAB_00513637;
            }
            iVar5 = __stricmp(acStack_2c,"GadgetIcons_RoofOff");
            if (iVar5 == 0) {
              pcVar6 = "Icon_MODUnlock_RoofOff";
              goto LAB_00513637;
            }
            iVar5 = __stricmp(acStack_2c,"GadgetIcons_Car_StWheel");
            if (iVar5 == 0) {
              pcVar6 = "Icon_MODUnlock_SteeringWheel";
              goto LAB_00513637;
            }
            iVar5 = __stricmp(acStack_2c,"GadgetIcons_Car_TintedWindo");
            if (iVar5 == 0) {
              pcVar6 = "Icon_MODUnlock_Tints";
              goto LAB_00513637;
            }
            iVar5 = __stricmp(acStack_2c,"GadgetIcons_DoorsMenu");
            if (iVar5 == 0) {
              pcVar6 = "Icon_MODUnlock_WingDoors";
              goto LAB_00513637;
            }
          }
          FUN_00548270(acStack_2c);
          uStack_40 = 0xff464646;
          FUN_004457a3((void *)0x0,0xff464646);
          uStack_38 = 0xff464646;
          FUN_004457a3((void *)0x1,0xff464646);
          uStack_44 = 0xff464646;
          FUN_004457a3((void *)0x2,0xff464646);
          uStack_3c = 0xff464646;
          FUN_004457a3((void *)0x3,0xff464646);
          iVar5 = FUN_00516b31(-1);
          bVar3 = FUN_0051b18a(extraout_ECX_00,iVar5);
          uStack_68 = (uint)(CONCAT31(extraout_var,bVar3) != 0);
          FUN_0047f22c(iVar1 + 0x5c);
          iStack_34 = iStack_34 + 1;
        }
        else {
          uStack_68 = 1;
          FUN_0047f22c(*(int *)(iVar5 + 0x84) + 0x5c);
          uStack_68 = 1;
          FUN_0047f22c(iVar1 + 0x5c);
        }
        iStack_48 = iStack_48 + 0x74;
      } while (iStack_48 < 0x1d0);
      pfStack_64 = (float *)((int)pfStack_64 + 1);
      fStack_60 = (float)((int)fStack_60 + 0x4c);
    } while ((int)pfStack_64 < *(int *)((int)this + 0x98));
  }
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  FUN_00513bd7(local_30,1);
  FUN_00513cfc();
  if (*(int *)(*(int *)(DAT_007a08e8 + 0x374) + 0x138) == 0) {
    FUN_0040a185(0x4e,0);
  }
  if (local_5c[0] != 0) {
    FUN_0056e3b0(local_5c[0]);
  }
  __security_check_cookie(local_c ^ (uint)auStack_6c);
  return;
}

