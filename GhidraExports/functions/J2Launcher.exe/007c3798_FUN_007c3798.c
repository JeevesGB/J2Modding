// FUN_007c3798 at 007c3798

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_007c3798(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 local_70 [32];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  uint local_30;
  int local_2c;
  uint local_28;
  undefined4 *local_24;
  undefined4 *local_20;
  int local_1c;
  undefined1 *local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  undefined1 *local_8;
  
  iVar1 = param_1;
  iVar2 = *(int *)(param_1 + 0x58);
  local_28 = *(uint *)(*(int *)(iVar2 + 0x348) + 0x10) & 2;
  iVar4 = *(int *)(iVar2 + 0x378);
  local_1c = *(int *)(iVar2 + 0x374);
  local_8 = (undefined1 *)0x0;
  if (*(int *)(iVar2 + 0x37c) == 0) {
    param_1 = 0;
  }
  else {
    param_1 = *(int *)(*(int *)(iVar2 + 0x37c) + 8);
  }
  if ((param_2 & 1) == 0) {
    if (*(int *)(iVar1 + 0x88) == 0) {
      iVar2 = FUN_007635ad(0x8c,s___ssl_s3_enc_c_00c8dd70,0xff);
      *(int *)(iVar1 + 0x88) = iVar2;
      if (iVar2 == 0) goto LAB_007c3934;
    }
    else {
      local_8 = &DAT_00000001;
    }
    local_c = *(undefined4 *)(iVar1 + 0x88);
    *(int *)(iVar1 + 0x8c) = iVar4;
    if (*(int *)(iVar1 + 0x90) != 0) {
      FUN_008321ac(*(int *)(iVar1 + 0x90));
      *(undefined4 *)(iVar1 + 0x90) = 0;
    }
    if (param_1 != 0) {
      iVar2 = FUN_00832167(param_1);
      *(int *)(iVar1 + 0x90) = iVar2;
      if (iVar2 != 0) goto LAB_007c3945;
      uVar11 = 0x10f;
LAB_007c3904:
      uVar10 = 0x8e;
      goto LAB_007c3a80;
    }
LAB_007c3945:
    iVar2 = *(int *)(iVar1 + 0x58);
    *(undefined4 *)(iVar2 + 0x50) = 0;
    *(undefined4 *)(iVar2 + 0x54) = 0;
    local_24 = (undefined4 *)(*(int *)(iVar1 + 0x58) + 0x58);
  }
  else {
    if (*(int *)(iVar1 + 0x7c) == 0) {
      iVar2 = FUN_007635ad(0x8c,s___ssl_s3_enc_c_00c8dd70,0xde);
      *(int *)(iVar1 + 0x7c) = iVar2;
      if (iVar2 != 0) goto LAB_007c381e;
LAB_007c3934:
      uVar11 = 0x15d;
      uVar10 = 0x41;
      goto LAB_007c3a80;
    }
    local_8 = &DAT_00000001;
LAB_007c381e:
    local_c = *(undefined4 *)(iVar1 + 0x7c);
    *(int *)(iVar1 + 0x80) = iVar4;
    if (*(int *)(iVar1 + 0x84) != 0) {
      FUN_008321ac(*(int *)(iVar1 + 0x84));
      *(undefined4 *)(iVar1 + 0x84) = 0;
    }
    if (param_1 != 0) {
      iVar2 = FUN_00832167(param_1);
      *(int *)(iVar1 + 0x84) = iVar2;
      if (iVar2 == 0) {
        uVar11 = 0xee;
        goto LAB_007c3904;
      }
      if (*(int *)(*(int *)(iVar1 + 0x58) + 0x114) == 0) {
        uVar11 = FUN_007635ad(0x4000,s___ssl_s3_enc_c_00c8dd70,0xf3);
        *(undefined4 *)(*(int *)(iVar1 + 0x58) + 0x114) = uVar11;
      }
      if (*(int *)(*(int *)(iVar1 + 0x58) + 0x114) == 0) goto LAB_007c3934;
    }
    iVar2 = *(int *)(iVar1 + 0x58);
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0;
    local_24 = (undefined4 *)(*(int *)(iVar1 + 0x58) + 0x10);
  }
  if (local_8 != (undefined1 *)0x0) {
    FUN_0077282a(local_c);
  }
  FUN_00772423(local_c);
  iVar2 = *(int *)(iVar1 + 0x58);
  uVar3 = *(uint *)(iVar4 + 8);
  param_1 = *(int *)(local_1c + 8);
  puVar8 = *(undefined4 **)(iVar2 + 0x370);
  if (local_28 != 0) {
    uVar7 = *(uint *)(*(int *)(iVar2 + 0x348) + 0x10) & 8;
    if (uVar7 == 0) {
      iVar4 = 8 - (uint)((*(uint *)(*(int *)(iVar2 + 0x348) + 0xc) & 0xc3f8000) != 0x8000);
    }
    else {
      iVar4 = 5;
    }
    if (iVar4 <= param_1) {
      if (uVar7 == 0) {
        param_1 = 8 - (uint)((*(uint *)(*(int *)(iVar2 + 0x348) + 0xc) & 0xc3f8000) != 0x8000);
      }
      else {
        param_1 = 5;
      }
    }
  }
  local_2c = *(int *)(local_1c + 0xc);
  if ((param_2 == 0x12) || (param_2 == 0x21)) {
    iVar4 = uVar3 * 2;
    iVar5 = iVar4 + param_1 * 2;
    iVar6 = iVar5 + local_2c * 2;
    local_10 = iVar2 + 0xb8;
    local_14 = iVar2 + 0x98;
    local_20 = puVar8;
  }
  else {
    iVar4 = param_1 + uVar3 * 2;
    iVar5 = iVar4 + param_1 + local_2c;
    local_10 = iVar2 + 0x98;
    iVar6 = iVar5 + local_2c;
    local_14 = iVar2 + 0xb8;
    local_20 = (undefined4 *)(uVar3 + (int)puVar8);
  }
  local_8 = (undefined1 *)(iVar4 + (int)puVar8);
  local_18 = (undefined1 *)((int)puVar8 + iVar5);
  local_30 = uVar3;
  if (iVar6 <= *(int *)(iVar2 + 0x36c)) {
    FUN_0076494c(local_40);
    puVar8 = local_20;
    puVar9 = local_24;
    for (uVar7 = uVar3 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
      puVar8 = (undefined4 *)((int)puVar8 + 1);
      puVar9 = (undefined4 *)((int)puVar9 + 1);
    }
    if (local_28 != 0) {
      uVar11 = FUN_0076c69d(0);
      FUN_00764959(local_40,uVar11);
      FUN_00764a59(local_40,local_8,param_1);
      FUN_00764a59(local_40,local_10,0x20);
      FUN_00764a59(local_40,local_14,0x20);
      FUN_00764a6f(local_40,local_70,0);
      local_8 = local_70;
      if (0 < local_2c) {
        uVar11 = FUN_0076c69d(0);
        FUN_00764959(local_40,uVar11);
        FUN_00764a59(local_40,local_10,0x20);
        FUN_00764a59(local_40,local_14,0x20);
        FUN_00764a6f(local_40,local_50,0);
        local_18 = local_50;
      }
    }
    *(undefined4 *)(*(int *)(iVar1 + 0xbc) + 4) = 0;
    FUN_007728e8(local_c,local_1c,0,local_8,local_18,param_2 & 2);
    FUN_0076b8c7(local_70,0x20);
    FUN_0076b8c7(local_50,0x10);
    FUN_00764ae1(local_40);
    return 1;
  }
  uVar11 = 0x138;
  uVar10 = 0x44;
LAB_007c3a80:
  FUN_00762a94(0x14,0x81,uVar10,s___ssl_s3_enc_c_00c8dd70,uVar11);
  return 0;
}

