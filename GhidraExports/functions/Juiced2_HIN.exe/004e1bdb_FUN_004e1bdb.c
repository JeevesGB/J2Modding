// FUN_004e1bdb at 004e1bdb

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004e1bdb(void *this,int param_1)

{
  byte *pbVar1;
  int *piVar2;
  int *piVar3;
  byte bVar4;
  int *this_00;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 extraout_ECX;
  float fVar9;
  ulonglong uVar10;
  float fVar11;
  char *pcVar12;
  undefined4 uVar13;
  int iVar14;
  int local_40;
  int local_3c;
  int aiStack_38 [4];
  int aiStack_28 [4];
  int aiStack_18 [5];
  
  iVar5 = FUN_0056a1a0("menu",0);
  this_00 = *(int **)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c);
  if (this_00 != (int *)0x0) {
    FUN_0056f0c0();
  }
  iVar7 = DAT_007a08e8;
  iVar6 = FUN_00466e62(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40));
  local_40 = *(int *)(param_1 + 0x148);
  iVar7 = (**(code **)(**(int **)(iVar7 + 0x3d8) + 0x3c))();
  if (iVar7 == 1) {
    local_40 = 0;
  }
  iVar7 = FUN_0040a305(*(int *)(DAT_007a08e8 + 0x374));
  if ((iVar7 == 0) && (*(int *)((int)this + 0x20) != 0)) {
    *(undefined4 *)((int)this + 0x24) = 0xbf800000;
    *(undefined4 *)((int)this + 0x28) = 4;
  }
  if (*(int *)((int)this + 0x20) != 0) {
    fVar9 = *(float *)((int)this + 0x24) - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
    *(float *)((int)this + 0x24) = fVar9;
    if (fVar9 < 0.0) {
      *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + 1;
      local_40 = 2;
      *(undefined4 *)((int)this + 0x24) = 0x3fc00000;
    }
    if (*(int *)((int)this + 0x28) == 5) {
      *(undefined4 *)((int)this + 0x20) = 0;
      local_40 = 2;
      *(undefined4 *)((int)this + 0x24) = 0x3f800000;
      *(undefined4 *)((int)this + 0xc) = 4;
    }
  }
  iVar7 = FUN_0040a185(0x18,1);
  if (iVar7 != 0) {
    *(undefined4 *)((int)this + 0x28) = 0;
    *(undefined4 *)((int)this + 0x20) = 1;
    *(undefined4 *)((int)this + 0x24) = 0x3f000000;
  }
  if (iVar5 != 0) {
    if (*(int *)((int)this + 0x50) != 0) {
      FUN_0047f22c(*(int *)((int)this + 0x50) + 0x5c);
    }
    if (*(int *)((int)this + 0x54) != 0) {
      FUN_0047f22c(*(int *)((int)this + 0x54) + 0x5c);
    }
  }
  iVar7 = FUN_004e9802();
  if (iVar7 == 0) {
    iVar7 = FUN_004011e4();
    if (iVar7 != 0) {
      FUN_0054fe70(0);
    }
  }
  else {
    iVar7 = FUN_004011e4();
    if (iVar7 == 0) {
      FUN_0054f9a0(*(int *)(param_1 + 0xcc),"mod_visual_shoppingcart_mini");
    }
  }
  if (*(int *)((int)this + 0x18) == 0) {
    pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7a);
    *pbVar1 = *pbVar1 | 1;
  }
  else {
    pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7a);
    *pbVar1 = *pbVar1 & 0xfe;
  }
  if ((*(short *)((int)this_00 + (uint)((uint)this_00[0x676] < (uint)this_00[0x677]) * 2 + 0x19d4)
       == -1) && ((uint)(*(int *)(iVar5 + 0x194) - *(int *)(iVar5 + 400) >> 2) < 2)) {
    pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7b);
    *pbVar1 = *pbVar1 | 1;
  }
  else {
    pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7b);
    *pbVar1 = *pbVar1 & 0xfe;
  }
  piVar2 = (int *)((int)this + 0x60);
  if (*piVar2 == 1) {
    iVar7 = *(int *)((int)this + 0x10);
    if (iVar7 == 5) {
      iVar7 = 0;
      FUN_00555d30();
      FUN_006bc496();
      FUN_004613ca(this_00,iVar7);
LAB_004e2049:
      (**(code **)(*this_00 + 0x2c))(0);
      *(undefined4 *)((int)this + 0x1c) = 1;
      (**(code **)(*(int *)this + 4))(param_1);
      *(undefined4 *)((int)this + 0x18) = 1;
LAB_004e206c:
      *(undefined4 *)((int)this + 0x10) = 0;
      *piVar2 = -1;
      goto LAB_004e2073;
    }
    if (iVar7 == 6) {
      FUN_00555d30();
      FUN_0046147c();
      goto LAB_004e2049;
    }
    if (iVar7 != 7) {
      FUN_004617cf((void *)0x1,this_00);
      (**(code **)(*this_00 + 0x2c))(1);
      FUN_005520a0(0,0);
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_decal_preset");
      FUN_004cf850();
      FUN_004e9398();
      iVar5 = FUN_004011e4();
      if (iVar5 != 0) {
        FUN_0054fe70(0);
      }
      DAT_007aa334 = 0;
      *(undefined4 *)((int)this + 0x18) = 0;
      goto LAB_004e289a;
    }
    (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
    local_40 = *(int *)(iVar6 + 0x2a8) + 0xb50;
    local_3c = 0x32;
    do {
      FUN_00460c3b(local_40);
      local_40 = local_40 + 0x84;
      local_3c = local_3c + -1;
    } while (local_3c != 0);
    FUN_005520a0(0,0);
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_decal_preset");
    FUN_004cf850();
    FUN_00516b31(-1);
    FUN_004e9c7c(-1);
    FUN_00516b31(-1);
    FUN_0051a26e(extraout_ECX);
    iVar7 = DAT_007aa2bc;
    iVar5 = *(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40);
    iVar14 = 1;
    uVar13 = 0;
    pcVar12 = (char *)0x0;
    fVar11 = 0.0;
    fVar9 = 0.0;
    iVar6 = FUN_004e9c7c(-1);
    FUN_0046dac4((void *)(iVar5 + 0xe0),iVar7,(float)iVar6,fVar9,fVar11,pcVar12,uVar13,iVar14);
    FUN_004e9398();
    iVar5 = FUN_004011e4();
    if (iVar5 != 0) {
      FUN_0054fe70(0);
    }
    DAT_007aa334 = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    goto LAB_004e200a;
  }
  if (*piVar2 == 0) goto LAB_004e206c;
LAB_004e2073:
  if (*(int *)((int)this + 0x5c) != 0) {
    FUN_0040c3c2(aiStack_38);
    if (*(int *)(iVar5 + 0x1c4) == (*(int *)(iVar5 + 0x194) - *(int *)(iVar5 + 400) >> 2) + -1) {
      FUN_0040c480(aiStack_38);
      FUN_00561300(0,aiStack_38,-1);
    }
    else {
      FUN_0040c480(aiStack_38);
      FUN_00561300(0,aiStack_38,-1);
    }
    FUN_00564870(*(int *)((int)this + 0x5c),-1);
    if (aiStack_38[0] != 0) {
      FUN_0056e3b0(aiStack_38[0]);
    }
  }
  if (local_40 == 1) {
    FUN_005520a0(0,0);
    piVar3 = (int *)((int)this + 0xc);
    *piVar3 = *piVar3 + -1;
    if (*piVar3 < 0) {
      *(undefined4 *)((int)this + 0xc) = 4;
    }
    iVar5 = *(int *)((int)this + 0xc);
LAB_004e250f:
    this_00[0x69c] = iVar5;
    FUN_004e1a61();
    *(undefined4 *)((int)this + 0x1c) = 0;
    (**(code **)(*(int *)this + 4))(param_1);
  }
  else {
    if (local_40 == 2) {
      FUN_005520a0(0,0);
      piVar3 = (int *)((int)this + 0xc);
      *piVar3 = *piVar3 + 1;
      if (*piVar3 == 5) {
        *piVar3 = 0;
      }
      iVar5 = *piVar3;
      goto LAB_004e250f;
    }
    if (local_40 == 5) {
      FUN_005520a0(0,0);
      if (iVar5 != 0) {
        FUN_00555d30();
        FUN_006bc496();
        iVar5 = FUN_004611c7(this_00);
        if (iVar5 == 0) {
          FUN_0040c436(aiStack_38);
          FUN_0040c436(aiStack_28);
          FUN_0040c436(aiStack_18);
          FUN_005513a0(2,aiStack_18,aiStack_28,aiStack_38,0,0);
          if (aiStack_18[0] != 0) {
            FUN_0056e3b0(aiStack_18[0]);
          }
          if (aiStack_28[0] != 0) {
            FUN_0056e3b0(aiStack_28[0]);
          }
          if (aiStack_38[0] != 0) {
            FUN_0056e3b0(aiStack_38[0]);
          }
          goto LAB_004e252e;
        }
      }
      if (this_00[0x69b] == 0) {
        FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_decal_opts");
        _DAT_0077f334 = 1;
      }
      else {
        FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_decal_categ");
      }
      FUN_004e1a61();
    }
    else if (local_40 == 6) {
      if (*(int *)((int)this + 0x18) != 0) {
        iVar5 = FUN_004e9802();
        if (iVar5 == 0) {
          FUN_0040c436(aiStack_38);
          FUN_0040c436(aiStack_28);
        }
        else {
          FUN_0040c436(aiStack_38);
          FUN_0040c436(aiStack_28);
        }
        FUN_0040c436(aiStack_18);
        FUN_005513a0(4,aiStack_18,aiStack_28,aiStack_38,piVar2,1);
        if (aiStack_18[0] != 0) {
          FUN_0056e3b0(aiStack_18[0]);
        }
        if (aiStack_28[0] != 0) {
          FUN_0056e3b0(aiStack_28[0]);
        }
        if (aiStack_38[0] != 0) {
          FUN_0056e3b0(aiStack_38[0]);
        }
        *(undefined4 *)((int)this + 0x10) = 7;
LAB_004e200a:
        if (this_00 == (int *)0x0) {
          return 1;
        }
        goto LAB_004e289a;
      }
    }
    else if (local_40 == 7) {
      FUN_00555d30();
      FUN_006bc496();
      FUN_004611c7(this_00);
      if ((*(short *)((int)this_00 +
                     (uint)((uint)this_00[0x676] < (uint)this_00[0x677]) * 2 + 0x19d4) != -1) ||
         (1 < (uint)(*(int *)(iVar5 + 0x194) - *(int *)(iVar5 + 400) >> 2))) {
        FUN_005520a0(0,0);
        FUN_00551ae0(*(int *)(param_1 + 0xcc),6,"mod_decal_layer_opts");
      }
    }
    else if (local_40 == 0xc) {
      if (*(int *)((int)this + 0x18) == 0) {
        FUN_005520a0(0,0);
        FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_decal_preset");
        FUN_004cf850();
        DAT_007aa334 = 0;
      }
      else {
        FUN_0040c436(aiStack_18);
        FUN_0040c436(aiStack_28);
        FUN_0040c436(aiStack_38);
        FUN_005513a0(4,aiStack_38,aiStack_28,aiStack_18,piVar2,1);
        if (aiStack_38[0] != 0) {
          FUN_0056e3b0(aiStack_38[0]);
        }
        if (aiStack_28[0] != 0) {
          FUN_0056e3b0(aiStack_28[0]);
        }
        if (aiStack_18[0] != 0) {
          FUN_0056e3b0(aiStack_18[0]);
        }
      }
      goto LAB_004e200a;
    }
  }
LAB_004e252e:
  iVar5 = this_00[0x69c];
  iVar7 = *(int *)((int)this + 0x10);
  if (iVar7 == 1) {
    FUN_00555d30();
    FUN_006bc496();
    FUN_00461371((int)this_00);
    *(undefined4 *)((int)this + 0x10) = 0;
    FUN_004e1ab8((uint)this);
    *(undefined4 *)((int)this + 0x18) = 1;
  }
  else if (iVar7 == 2) {
    iVar7 = 1;
    FUN_00555d30();
    FUN_006bc496();
    FUN_004613ca(this_00,iVar7);
    (**(code **)(*this_00 + 0x2c))(0);
    *(undefined4 *)((int)this + 0x1c) = 1;
    (**(code **)(*(int *)this + 4))(param_1);
    *(undefined4 *)((int)this + 0x10) = 0;
    FUN_004e1ab8((uint)this);
    *(undefined4 *)((int)this + 0x18) = 1;
  }
  else {
    if (iVar7 == 3) {
      iVar7 = FUN_00516b31(-1);
      iVar7 = *(int *)(iVar7 + 0x14);
      bVar4 = *(byte *)(this_00 + 0x695);
      iVar6 = FUN_004e9c7c(-1);
      if (iVar7 < (int)(iVar6 + (uint)bVar4 * 100)) goto LAB_004e275e;
      FUN_00555d30();
      uVar10 = FUN_006bc496();
      uVar8 = (uint)uVar10;
LAB_004e27b9:
      iVar7 = FUN_004614cb(this_00,uVar8);
      if (iVar7 == 0) {
LAB_004e2695:
        FUN_0040c436(aiStack_38);
        FUN_0040c436(aiStack_28);
        goto LAB_004e26c8;
      }
      (**(code **)(*this_00 + 0x2c))(0);
      *(undefined4 *)((int)this + 0x1c) = 1;
      (**(code **)(*(int *)this + 4))(param_1);
      FUN_004e1ab8((uint)this);
      *(undefined4 *)((int)this + 0x18) = 1;
    }
    else {
      if (iVar7 != 4) {
        if (iVar7 == 5) {
          FUN_0040c436(aiStack_38);
          FUN_0040c436(aiStack_28);
        }
        else {
          if (iVar7 != 6) goto LAB_004e285e;
          FUN_0040c436(aiStack_38);
          FUN_0040c436(aiStack_28);
        }
        FUN_0040c436(aiStack_18);
        FUN_005513a0(4,aiStack_18,aiStack_28,aiStack_38,piVar2,0);
        if (aiStack_18[0] != 0) {
          FUN_0056e3b0(aiStack_18[0]);
        }
        if (aiStack_28[0] != 0) {
          FUN_0056e3b0(aiStack_28[0]);
        }
        if (aiStack_38[0] != 0) {
          FUN_0056e3b0(aiStack_38[0]);
        }
        goto LAB_004e285e;
      }
      iVar7 = FUN_00516b31(-1);
      iVar7 = *(int *)(iVar7 + 0x14);
      bVar4 = *(byte *)(this_00 + 0x695);
      iVar6 = FUN_004e9c7c(-1);
      if ((int)(iVar6 + (uint)bVar4 * 100) <= iVar7) {
        FUN_00555d30();
        uVar10 = FUN_006bc496();
        uVar8 = (uint)uVar10;
        FUN_00461371((int)this_00);
        if (DAT_007d474c == 0) goto LAB_004e27b9;
        do {
          iVar7 = FUN_004614cb(this_00,uVar8);
        } while (iVar7 != 0);
        goto LAB_004e2695;
      }
LAB_004e275e:
      FUN_005520a0(0,0);
      FUN_0040c3eb(aiStack_38);
      FUN_0040c3eb(aiStack_28);
LAB_004e26c8:
      FUN_0040c436(aiStack_18);
      FUN_005513a0(2,aiStack_18,aiStack_28,aiStack_38,0,0);
      if (aiStack_18[0] != 0) {
        FUN_0056e3b0(aiStack_18[0]);
      }
      if (aiStack_28[0] != 0) {
        FUN_0056e3b0(aiStack_28[0]);
      }
      if (aiStack_38[0] != 0) {
        FUN_0056e3b0(aiStack_38[0]);
      }
    }
    *(undefined4 *)((int)this + 0x10) = 0;
  }
LAB_004e285e:
  if (iVar5 != this_00[0x69c]) {
    *(undefined4 *)((int)this + 0x1c) = 1;
    (**(code **)(*(int *)this + 4))(param_1);
  }
  FUN_004e18b6();
  FUN_004e13d4();
LAB_004e289a:
  FUN_0056f0d0();
  return 1;
}

