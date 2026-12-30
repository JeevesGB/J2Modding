// FUN_004e7991 at 004e7991

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004e7991(void *this,int param_1)

{
  byte *pbVar1;
  void *this_00;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_ECX;
  char *_Str2;
  int *piVar5;
  undefined4 uVar6;
  float fVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  int local_4c;
  int local_38 [4];
  int local_28 [4];
  int local_18 [5];
  
  iVar4 = *(int *)(param_1 + 0x148);
  iVar2 = FUN_00555d30();
  iVar3 = FUN_0056a1a0("PRICE",0);
  local_4c = 0;
  if (iVar3 != 0) {
    FUN_0047f22c(iVar3 + 0x5c);
    fVar7 = *(float *)(iVar2 + 0x10c);
    if (fVar7 == 0.0) {
      local_4c = 3000;
    }
    else if (fVar7 == 1.0) {
      local_4c = 5000;
    }
    else if ((fVar7 == 2.0) || (fVar7 == 3.0)) {
      local_4c = 12000;
    }
    else if (fVar7 == 4.0) {
      local_4c = 0x1d4c;
    }
    else if (fVar7 == 5.0) {
      local_4c = 20000;
    }
    else {
      local_4c = 0;
      FUN_0047f22c(iVar3 + 0x5c);
    }
    FUN_0051a14a(local_4c);
  }
  if (*(int *)((int)this + 0x14) == 1) {
    iVar4 = FUN_00466e62(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40));
    FUN_0045eeec((undefined4 *)(*(int *)(iVar4 + 0x2a8) + 4));
    FUN_0046015b(*(int **)(*(int *)(iVar4 + 0x214) + 0x9c4));
LAB_004e7aeb:
    FUN_004e7905(param_1);
    return 1;
  }
  piVar5 = (int *)((int)this + 0x18);
  if (*piVar5 == 1) {
    FUN_00516b31(-1);
    FUN_004e9c7c(-1);
    FUN_00516b31(-1);
    FUN_0051a26e(extraout_ECX);
    iVar2 = DAT_007aa2bc;
    iVar4 = *(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40);
    uVar9 = 0x100000000;
    uVar8 = 0;
    fVar7 = 0.0;
    iVar3 = FUN_004e9c7c(-1);
    FUN_0046dac4((void *)(iVar4 + 0xe0),iVar2,(float)iVar3,fVar7,(float)uVar8,
                 (char *)((ulonglong)uVar8 >> 0x20),(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
    FUN_004e7905(param_1);
    (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
    return 1;
  }
  iVar3 = FUN_004e9802();
  if (iVar3 == 0) {
    pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7a);
    *pbVar1 = *pbVar1 | 1;
    iVar3 = FUN_004011e4();
    if (iVar3 != 0) {
      iVar3 = FUN_004011e4();
      FUN_0054fe70(iVar3);
    }
  }
  else {
    pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7a);
    *pbVar1 = *pbVar1 & 0xfe;
    iVar3 = FUN_004011e4();
    if (iVar3 == 0) {
      FUN_0054f9a0(*(int *)(param_1 + 0xcc),"mod_visual_shoppingcart_mini");
    }
  }
  if (iVar4 == 5) {
    FUN_005520a0(0,0);
    _Str2 = (char *)(iVar2 + 0x110);
    iVar4 = __stricmp("gloss",_Str2);
    if (iVar4 == 0) {
      _DAT_0077f544 = 0;
LAB_004e7f3e:
      iVar4 = FUN_00516b31(-1);
      if (local_4c <= *(int *)(iVar4 + 0x14)) {
        FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_paint");
        goto LAB_004e7fc2;
      }
      FUN_005520a0(0,0);
      FUN_0040c3eb(local_38);
      FUN_0040c3eb(local_28);
      FUN_0040c436(local_18);
      piVar5 = (int *)0x0;
      uVar10 = 0;
      uVar6 = 2;
    }
    else {
      iVar4 = __stricmp("metallic",_Str2);
      if (iVar4 == 0) {
        _DAT_0077f544 = 1;
        goto LAB_004e7f3e;
      }
      iVar4 = __stricmp("pearl",_Str2);
      if (iVar4 == 0) {
        _DAT_0077f544 = 3;
        goto LAB_004e7f3e;
      }
      iVar4 = __stricmp("matt",_Str2);
      if (iVar4 == 0) {
        _DAT_0077f544 = 4;
        goto LAB_004e7f3e;
      }
      iVar4 = __stricmp("thinfilm",_Str2);
      if (iVar4 == 0) {
        _DAT_0077f544 = 5;
        goto LAB_004e7f3e;
      }
      iVar4 = __stricmp("flake",_Str2);
      if (iVar4 == 0) {
        _DAT_0077f544 = 2;
        goto LAB_004e7f3e;
      }
      iVar4 = FUN_004e9802();
      if (iVar4 == 0) goto LAB_004e7aeb;
      FUN_0040c436(local_38);
      FUN_0040c436(local_28);
      FUN_0040c436(local_18);
      uVar10 = 1;
      uVar6 = 4;
    }
    FUN_005513a0(uVar6,local_18,local_28,local_38,piVar5,uVar10);
    if (local_18[0] != 0) {
      FUN_0056e3b0(local_18[0]);
    }
    if (local_28[0] != 0) {
      FUN_0056e3b0(local_28[0]);
    }
    if (local_38[0] != 0) {
      FUN_0056e3b0(local_38[0]);
    }
  }
  else {
    if (iVar4 == 6) {
      iVar4 = FUN_004e9802();
      if (iVar4 != 0) {
        FUN_0040c436(local_38);
        FUN_0040c436(local_28);
        FUN_0040c436(local_18);
        FUN_005513a0(4,local_18,local_28,local_38,piVar5,1);
        if (local_18[0] != 0) {
          FUN_0056e3b0(local_18[0]);
        }
        if (local_28[0] != 0) {
          FUN_0056e3b0(local_28[0]);
        }
LAB_004e7e59:
        if (local_38[0] != 0) {
          FUN_0056e3b0(local_38[0]);
        }
      }
    }
    else if (iVar4 == 7) {
      iVar4 = FUN_00466e62(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40));
      iVar4 = *(int *)(*(int *)(*(int *)(iVar4 + 0x214) + 0x910) + 4);
      if (iVar4 == 1) {
LAB_004e7cfe:
        FUN_004320d2();
      }
      else if (iVar4 == 2) {
        FUN_004320d2();
        FUN_0045f3fd();
        FUN_0045f3fd();
        FUN_004320d2();
      }
      else {
        if (iVar4 != 3) goto LAB_004e7cfe;
        FUN_004320d2();
        FUN_0045f3fd();
        FUN_004320d2();
      }
    }
    else if (iVar4 == 0xc) {
      iVar4 = FUN_004e9802();
      if (iVar4 == 0) goto LAB_004e7aeb;
      FUN_0040c436(local_18);
      FUN_0040c436(local_28);
      FUN_0040c436(local_38);
      FUN_005513a0(4,local_38,local_28,local_18,(int *)((int)this + 0x14),1);
      if (local_38[0] != 0) {
        FUN_0056e3b0(local_38[0]);
      }
      local_38[0] = local_18[0];
      if (local_28[0] != 0) {
        FUN_0056e3b0(local_28[0]);
        local_38[0] = local_18[0];
      }
      goto LAB_004e7e59;
    }
LAB_004e7fc2:
    iVar4 = DAT_007a08e8;
    this_00 = *(void **)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c);
    *(float *)((int)this_00 + 0x498) = -0.0 - *(float *)(*(int *)(param_1 + 0xcc) + 0x194);
    *(float *)((int)this_00 + 0x48c) = -0.0 - *(float *)(*(int *)(param_1 + 0xcc) + 400);
    FUN_0041293c(this_00,*(float *)(*(int *)(param_1 + 0xcc) + 0x19c));
    FUN_004129be(*(void **)(*(int *)(iVar4 + 0x3a4) + 0x66c),
                 *(float *)(*(int *)(param_1 + 0xcc) + 0x198));
    if (*(float *)(*(int *)(param_1 + 0xcc) + 400) == 0.0) {
      *(undefined4 *)(*(int *)(*(int *)(iVar4 + 0x3a4) + 0x66c) + 0x48c) = 0x3dcccccd;
    }
  }
  return 1;
}

