// FUN_004e5bf0 at 004e5bf0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004e5bf0(int param_1)

{
  byte *pbVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  float10 fVar8;
  undefined4 uVar9;
  char *pcVar10;
  char *this;
  
  iVar4 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x3c))();
  if (iVar4 == 2) {
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"career_hub");
  }
  iVar4 = *(int *)(param_1 + 0x148);
  iVar5 = FUN_00516b31(-1);
  if (*(char *)(iVar5 + 0x7e6) == '\0') {
    pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7a);
    *pbVar1 = *pbVar1 | 1;
  }
  else {
    pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7a);
    *pbVar1 = *pbVar1 & 0xfe;
  }
  iVar5 = extraout_EDX;
  if (((iVar4 == 6) && ((*(byte *)(*(int *)(param_1 + 0x164) + 0x7a) & 1) == 0)) &&
     (iVar6 = FUN_00516b31(extraout_EDX), iVar7 = DAT_007a08e8, iVar5 = extraout_EDX_00,
     *(char *)(iVar6 + 0x7e6) != '\0')) {
    pvVar3 = *(void **)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c);
    *(undefined4 *)((int)pvVar3 + 0x498) = 0;
    *(undefined4 *)((int)pvVar3 + 0x48c) = 0;
    fVar8 = (float10)FUN_0041293c(pvVar3,0.0);
    FUN_004129be(*(void **)(*(int *)(iVar7 + 0x3a4) + 0x66c),(float)fVar8);
    pcVar10 = "UnlockVidMod";
LAB_004e5cc3:
    uVar9 = 1;
LAB_004e5cc4:
    FUN_00551ae0(*(int *)(param_1 + 0xcc),uVar9,pcVar10);
    return 1;
  }
  iVar5 = FUN_00516b31(iVar5);
  if (*(char *)(iVar5 + 0x7f4) == '\0') {
    pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7b);
    *pbVar1 = *pbVar1 | 1;
  }
  else {
    pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7b);
    *pbVar1 = *pbVar1 & 0xfe;
  }
  if (iVar4 == 7) {
    if ((((*(byte *)(*(int *)(param_1 + 0x164) + 0x7b) & 1) == 0) &&
        (iVar7 = FUN_00516b31(extraout_EDX_01), iVar5 = DAT_007a08e8,
        *(char *)(iVar7 + 0x7f4) != '\0')) && (2 < *(int *)(iVar7 + 4))) {
      pvVar3 = *(void **)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c);
      *(undefined4 *)((int)pvVar3 + 0x498) = 0;
      *(undefined4 *)((int)pvVar3 + 0x48c) = 0;
      fVar8 = (float10)FUN_0041293c(pvVar3,0.0);
      FUN_004129be(*(void **)(*(int *)(iVar5 + 0x3a4) + 0x66c),(float)fVar8);
      pcVar10 = "UnlockProtMod";
      goto LAB_004e5cc3;
    }
    if (*(int *)(*(int *)(DAT_007992bc + 0x24) + 0x2c) == 0) goto LAB_004e61e4;
    FUN_0046bd5f();
  }
  else {
    if (iVar4 == 5) {
      iVar5 = FUN_0056a1a0("menu",0);
      if ((iVar5 == 0) || (iVar5 = FUN_00555d30(), iVar5 == 0)) goto LAB_004e61e4;
      pcVar10 = (char *)(iVar5 + 0x110);
      iVar5 = __stricmp(pcVar10,"change");
      if (iVar5 == 0) {
        _DAT_00780094 = 1;
        _DAT_00780098 = *(uint *)**(undefined4 **)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40) >> 8 & 0x7f
        ;
        FUN_00570060(&DAT_00780064,"mod_main");
        FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"SelectCarMake");
      }
      iVar5 = __stricmp(pcVar10,"paint");
      if (iVar5 == 0) {
        FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_paint_main");
        iVar7 = DAT_007a08e8;
        iVar5 = *(int *)(DAT_007a08e8 + 0x4c);
        if (*(int *)(iVar5 + 0x80) != 0) {
          *(float *)(iVar5 + 0x78) = 1.0 - *(float *)(iVar5 + 0x78);
        }
        *(int *)(iVar5 + 0x80) = 0;
        FUN_004cf872(*(int *)(iVar7 + 0x4c),1,1);
        FUN_004e787c();
        FUN_005520a0(0,0);
        FUN_004ce7b6(*(int **)(DAT_007a08e8 + 0x4c),2);
        goto LAB_004e61e4;
      }
      iVar5 = __stricmp(pcVar10,"decal");
      if (iVar5 == 0) {
        FUN_004e9398();
        FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_decal_preset");
        FUN_005520a0(0,0);
        iVar5 = *(int *)(DAT_007a08e8 + 0x4c);
        if (*(int *)(iVar5 + 0x80) != 1) {
          *(float *)(iVar5 + 0x78) = 1.0 - *(float *)(iVar5 + 0x78);
        }
        *(int *)(iVar5 + 0x80) = 1;
        _DAT_0077f0c0 = 0;
        goto LAB_004e61e4;
      }
      this = "visual";
      iVar5 = __stricmp(pcVar10,"visual");
      if (iVar5 == 0) {
        FUN_004152a3(this,"CarVisMod",1,0,0);
        FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_visual_main");
        FUN_005520a0(0,0);
        FUN_004e9398();
        FUN_004e98b1();
      }
      else {
        iVar5 = __stricmp(pcVar10,"lplate");
        if (iVar5 != 0) {
          iVar5 = __stricmp(pcVar10,"ForSale");
          if (iVar5 == 0) {
            FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_ForSale");
            FUN_005520a0(0,0);
            goto LAB_004e61e4;
          }
          _DAT_0077f6b8 = 0;
          _DAT_0077f6b4 = 0;
          _DAT_0077f6c4 = FUN_0046b2d7();
          FUN_0051d61b(*(int **)(DAT_007992bc + 0x28));
          FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_tuning_main2");
          FUN_005520a0(0,0);
          goto LAB_004e604a;
        }
        FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_lplate");
        FUN_005520a0(0,0);
      }
      iVar5 = *(int *)(DAT_007a08e8 + 0x4c);
      if (*(int *)(iVar5 + 0x80) != 1) {
        *(float *)(iVar5 + 0x78) = 1.0 - *(float *)(iVar5 + 0x78);
      }
      *(int *)(iVar5 + 0x80) = 1;
      goto LAB_004e61e4;
    }
LAB_004e604a:
    iVar5 = DAT_007a08e8;
    if (iVar4 == 0xc) {
      _DAT_007800e8 = 1;
      FUN_005520a0(0,0);
      iVar4 = *(int *)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c);
      FUN_00461189();
      FUN_00460eeb(iVar4);
      iVar4 = FUN_005172a5();
      if (iVar4 == 0) {
        (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x18))();
      }
      else {
        (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x38))(2);
      }
      piVar2 = (int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x658);
      if (*piVar2 != 1) {
        *piVar2 = 1;
      }
      *(undefined4 *)(*(int *)(DAT_007992bc + 100) + 0x884) = 0;
      return 1;
    }
    if (iVar4 == 8) {
      pvVar3 = *(void **)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c);
      *(undefined4 *)((int)pvVar3 + 0x498) = 0;
      *(undefined4 *)((int)pvVar3 + 0x48c) = 0;
      fVar8 = (float10)FUN_0041293c(pvVar3,0.0);
      FUN_004129be(*(void **)(*(int *)(iVar5 + 0x3a4) + 0x66c),(float)fVar8);
      if (*(int *)(*(int *)(DAT_007992bc + 0x24) + 0x2c) != 0) {
        FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"debug_carsetupSel");
        goto LAB_004e61e4;
      }
      _DAT_00779ae0 = 0;
      pcVar10 = "CarLogBook";
      _DAT_00779ae8 = 0x3e99999a;
      _DAT_00779ae4 = 500;
      uVar9 = 6;
      goto LAB_004e5cc4;
    }
    if (iVar4 == 6) {
      if (*(int *)(*(int *)(DAT_007992bc + 0x24) + 0x2c) == 0) goto LAB_004e61e4;
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"debug_decalsSel");
    }
  }
  if ((iVar4 == 9) && (*(int *)(*(int *)(DAT_007992bc + 0x24) + 0x2c) != 0)) {
    FUN_0046b4d8(*(undefined4 **)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40));
  }
LAB_004e61e4:
  iVar5 = DAT_007a08e8;
  pvVar3 = *(void **)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c);
  *(float *)((int)pvVar3 + 0x498) = -0.0 - *(float *)(*(int *)(param_1 + 0xcc) + 0x194);
  *(float *)((int)pvVar3 + 0x48c) = -0.0 - *(float *)(*(int *)(param_1 + 0xcc) + 400);
  FUN_0041293c(pvVar3,*(float *)(*(int *)(param_1 + 0xcc) + 0x19c));
  FUN_004129be(*(void **)(*(int *)(iVar5 + 0x3a4) + 0x66c),
               *(float *)(*(int *)(param_1 + 0xcc) + 0x198));
  if (*(float *)(*(int *)(param_1 + 0xcc) + 400) == 0.0) {
    *(undefined4 *)(*(int *)(*(int *)(iVar5 + 0x3a4) + 0x66c) + 0x48c) = 0x3dcccccd;
  }
  if (DAT_007a08ec == 0) {
    return 1;
  }
  if ((iVar4 == 1) && (DAT_0076b3e4 = DAT_0076b3e4 + -1, DAT_0076b3e4 < 0)) {
    DAT_0076b3e4 = 0;
    return 1;
  }
  if (iVar4 != 2) {
    return 1;
  }
  if (5 < DAT_0076b3e4 + 1) {
    DAT_0076b3e4 = 5;
    return 1;
  }
  DAT_0076b3e4 = DAT_0076b3e4 + 1;
  return 1;
}

