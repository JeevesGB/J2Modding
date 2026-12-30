// FUN_004edcfb at 004edcfb

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004edcfb(void *this,int param_1)

{
  byte *pbVar1;
  uint *puVar2;
  char cVar3;
  void *pvVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined3 extraout_var;
  int iVar9;
  undefined4 extraout_ECX;
  void *pvVar10;
  int extraout_EDX;
  int extraout_EDX_00;
  undefined4 uVar11;
  float fVar12;
  char *pcVar13;
  int local_3c;
  uint uStack_38;
  uint uStack_34;
  int aiStack_28 [4];
  int aiStack_18 [5];
  
  iVar9 = *(int *)(param_1 + 0x148);
  iVar6 = FUN_0056a1a0("menu",0);
  iVar8 = DAT_007a08e8;
  iVar7 = FUN_00466e62(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40));
  FUN_00555d30();
  local_3c = *(int *)(iVar6 + 0x1c4);
  if (*(int *)((int)this + 0xc) == 1) {
    (**(code **)(**(int **)(iVar8 + 0x3d8) + 0x14))();
    FUN_004e972f();
    FUN_004e9398();
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_main");
LAB_004edd8f:
    *(undefined4 *)((int)this + 0xc) = 0xffffffff;
  }
  else if (*(int *)((int)this + 0xc) == 0) goto LAB_004edd8f;
  iVar8 = FUN_004e9802();
  if (iVar8 == 0) {
    pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7a);
    *pbVar1 = *pbVar1 | 1;
    iVar8 = FUN_004011e4();
    if (iVar8 != 0) {
      FUN_0054fe70(0);
    }
  }
  else {
    pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7a);
    *pbVar1 = *pbVar1 & 0xfe;
    iVar8 = FUN_004011e4();
    if (iVar8 == 0) {
      FUN_0054f9a0(*(int *)(param_1 + 0xcc),"mod_visual_shoppingcart_mini");
    }
  }
  if (2 < iVar9) {
    if (iVar9 < 5) {
      if (iVar7 != 0) {
        FUN_00479f88(*(void **)(iVar7 + 0x214),0,0);
        FUN_00479fef(*(int *)(iVar7 + 0x214),0,0);
        FUN_0047a025(*(int *)(iVar7 + 0x214),extraout_EDX,0);
        FUN_00479fbb(*(int *)(iVar7 + 0x214),extraout_EDX_00,0);
        puVar2 = (uint *)(*(int *)(iVar7 + 0x214) + 0xb18);
        *puVar2 = *puVar2 & 0xffffffef;
      }
      uVar11 = 0x3ecccccd;
    }
    else {
      if (iVar9 != 5) {
        if (iVar9 == 6) {
          iVar8 = FUN_004e9802();
          if (iVar8 != 0) {
            FUN_0054fe70(0);
            FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_visual_shoppingcart");
            FUN_005520a0(0,0);
            (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
          }
        }
        else if (iVar9 == 7) {
          iVar8 = 0;
          do {
            cVar3 = "mod_visual_main"[iVar8];
            (&DAT_0077fa8c)[iVar8] = cVar3;
            iVar8 = iVar8 + 1;
          } while (cVar3 != '\0');
          FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_visual_inspect");
          FUN_005520a0(0,0);
        }
        else if (iVar9 == 0xc) {
          FUN_005520a0(0,0);
          iVar8 = FUN_004e9802();
          if (iVar8 == 0) {
            FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_main");
          }
          else {
            FUN_0040c3c2(&uStack_38);
            uStack_34 = uStack_38;
            FUN_0040c515(&uStack_38);
            FUN_0040c515(&uStack_38);
            FUN_0040c515(&uStack_38);
            FUN_0040c515(&uStack_38);
            FUN_0040c515(&uStack_38);
            FUN_0040c436(aiStack_18);
            FUN_0040c436(aiStack_28);
            FUN_005513a0(4,(int *)&uStack_38,aiStack_28,aiStack_18,(int)this + 0xc,1);
            if (aiStack_28[0] != 0) {
              FUN_0056e3b0(aiStack_28[0]);
            }
            if (aiStack_18[0] != 0) {
              FUN_0056e3b0(aiStack_18[0]);
            }
            if (uStack_38 != 0) {
              FUN_0056e3b0(uStack_38);
            }
          }
        }
        goto LAB_004ee223;
      }
      FUN_00555d30();
      local_3c = *(int *)(iVar6 + 0x1c4);
      iVar8 = FUN_00516b31(-1);
      bVar5 = FUN_0051b18a(extraout_ECX,iVar8);
      if (CONCAT31(extraout_var,bVar5) == 0) {
        FUN_005520a0(0,0);
        FUN_0040c3eb(&uStack_38);
        FUN_0040c3eb(aiStack_28);
        FUN_0040c436(aiStack_18);
        FUN_005513a0(2,aiStack_18,aiStack_28,&uStack_38,0,0);
        if (aiStack_18[0] != 0) {
          FUN_0056e3b0(aiStack_18[0]);
        }
        if (aiStack_28[0] != 0) {
          FUN_0056e3b0(aiStack_28[0]);
        }
        if (uStack_38 == 0) {
          return 1;
        }
        FUN_0056e3b0(uStack_38);
        return 1;
      }
      iVar8 = *(int *)((int)this + local_3c * 4 + 0x3c);
      if (iVar8 == 0x14) {
        _DAT_0077f9e0 = 1;
        pcVar13 = "mod_visual_wheel_suppliers";
LAB_004ee19d:
        FUN_00551ae0(*(int *)(param_1 + 0xcc),1,pcVar13);
      }
      else {
        if (iVar8 == 0x1c) {
          pcVar13 = "mod_visual_wide";
          goto LAB_004ee19d;
        }
        if (iVar8 == 0x1e) {
          pcVar13 = "mod_visual_door";
          goto LAB_004ee19d;
        }
        if (iVar8 == 0x11) {
          _DAT_0077faf0 = 2;
          pcVar13 = "mod_visual_shared";
          goto LAB_004ee19d;
        }
        if (iVar8 == 0x10) {
          _DAT_0077faf0 = 1;
          pcVar13 = "mod_visual_shared";
          goto LAB_004ee19d;
        }
        if (iVar8 == 0x1d) {
          pcVar13 = "mod_visual_tints";
          goto LAB_004ee19d;
        }
        if (iVar8 == 0x1f) {
          FUN_0054fe70(0);
          pcVar13 = "mod_visual_shoppingcart";
        }
        else if (iVar8 == 0x20) {
          pcVar13 = "mod_lplate";
        }
        else if (iVar8 == 0x21) {
          pcVar13 = "mod_visual_roof_chop";
        }
        else {
          if (iVar8 != 0x22) {
            pcVar13 = "mod_visual_bodypart";
            _DAT_0077f930 = iVar8;
            goto LAB_004ee19d;
          }
          pcVar13 = "mod_visual_rideheight";
        }
        FUN_00551ae0(*(int *)(param_1 + 0xcc),1,pcVar13);
        FUN_005520a0(0,0);
      }
      FUN_005520a0(0,0);
      uVar11 = 0;
      *(undefined4 *)((int)this + 0x34) = 0xffffffff;
    }
    *(undefined4 *)((int)this + 0x38) = uVar11;
  }
LAB_004ee223:
  if (iVar7 != 0) {
    FUN_00478e57(*(int *)(iVar7 + 0x214),0);
  }
  iVar8 = DAT_007a08e8;
  pvVar10 = *(void **)((int)this + local_3c * 4 + 0x3c);
  if ((iVar7 != 0) && ((*(byte *)(*(int *)(iVar7 + 0x214) + 0xb18) & 0x10) != 0)) {
    pvVar10 = (void *)0x1f;
  }
  local_3c = 0;
  if ((0.0 < *(float *)((int)this + 0x38)) &&
     (fVar12 = *(float *)((int)this + 0x38) - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24),
     *(float *)((int)this + 0x38) = fVar12, fVar12 < 0.0)) {
    *(undefined4 *)((int)this + 0x38) = 0;
  }
  if ((pvVar10 == *(void **)((int)this + 0x34)) || (*(float *)((int)this + 0x38) != 0.0))
  goto LAB_004ee3ab;
  *(void **)((int)this + 0x34) = pvVar10;
  if ((int)pvVar10 < 0xe) {
    if (pvVar10 == (void *)0xd) {
      pcVar13 = "BOOT";
    }
    else {
      switch(pvVar10) {
      case (void *)0x1:
        pcVar13 = "FRONTBUMP";
        break;
      case (void *)0x2:
        pcVar13 = "REARBUMP";
        break;
      case (void *)0x3:
        pcVar13 = "BONNET";
        break;
      case (void *)0x4:
        pcVar13 = "SPOILER";
        break;
      case (void *)0x5:
        pcVar13 = "SSKIRT";
        break;
      case (void *)0x6:
        pcVar13 = "SIDEEXHAUST";
        break;
      case (void *)0x7:
        pcVar13 = "HEADLIGHT";
        break;
      case (void *)0x8:
        pcVar13 = "REARLIGHT";
        break;
      case (void *)0x9:
        pcVar13 = "WMIRROR";
        break;
      default:
switchD_004ee2c7_default:
        FUN_004152a3(pvVar10,"CarVisMod",1,0,0);
        local_3c = 0x3dcccccd;
        iVar8 = DAT_007a08e8;
        goto LAB_004ee3ab;
      }
    }
  }
  else if ((int)pvVar10 < 0x1e) {
    pvVar4 = pvVar10;
    if (pvVar10 == (void *)0x1d) {
LAB_004ee4b9:
      pvVar10 = pvVar4;
      pcVar13 = "TINTS";
    }
    else if (pvVar10 == (void *)0x10) {
      pcVar13 = "CARSTWHEEL";
      pvVar10 = (void *)0x0;
    }
    else if (pvVar10 == (void *)0x11) {
      pcVar13 = "CARSEATS";
      pvVar10 = (void *)0x0;
    }
    else {
      if (pvVar10 != (void *)0x14) {
        pvVar10 = (void *)((int)pvVar10 + -0x1c);
        if (pvVar10 != (void *)0x0) goto switchD_004ee2c7_default;
        goto LAB_004ee38d;
      }
      pcVar13 = "WHEELS";
      pvVar10 = (void *)0x0;
    }
  }
  else if (pvVar10 == (void *)0x1e) {
LAB_004ee38d:
    pvVar10 = (void *)0x0;
    pcVar13 = "WIDEKIT";
  }
  else {
    if (pvVar10 != (void *)0x20) {
      pvVar10 = (void *)((int)pvVar10 + -0x22);
      pvVar4 = (void *)0x0;
      if (pvVar10 != (void *)0x0) goto switchD_004ee2c7_default;
      goto LAB_004ee4b9;
    }
    pcVar13 = "CARLPLATE_RPLATE";
    pvVar10 = (void *)0x0;
  }
  FUN_004152a3(pvVar10,pcVar13,1,0,0);
  iVar8 = DAT_007a08e8;
LAB_004ee3ab:
  pvVar10 = *(void **)(*(int *)(iVar8 + 0x3a4) + 0x66c);
  *(float *)((int)pvVar10 + 0x498) = -0.0 - *(float *)(*(int *)(param_1 + 0xcc) + 0x194);
  *(float *)((int)pvVar10 + 0x48c) = -0.0 - *(float *)(*(int *)(param_1 + 0xcc) + 400);
  FUN_0041293c(pvVar10,*(float *)(*(int *)(param_1 + 0xcc) + 0x19c));
  FUN_004129be(*(void **)(*(int *)(iVar8 + 0x3a4) + 0x66c),
               *(float *)(*(int *)(param_1 + 0xcc) + 0x198));
  if (*(float *)(*(int *)(param_1 + 0xcc) + 400) == 0.0) {
    *(int *)(*(int *)(*(int *)(iVar8 + 0x3a4) + 0x66c) + 0x48c) = local_3c;
  }
  if (DAT_007a08ec != 0) {
    if ((iVar9 == 1) && (DAT_0076b3e4 = DAT_0076b3e4 + -1, DAT_0076b3e4 < 0)) {
      DAT_0076b3e4 = 0;
    }
    else if (iVar9 == 2) {
      iVar9 = DAT_0076b3e4 + 1;
      DAT_0076b3e4 = 5;
      if (iVar9 < 6) {
        DAT_0076b3e4 = iVar9;
      }
    }
  }
  return 1;
}

