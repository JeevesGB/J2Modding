// FUN_005f92e0 at 005f92e0

/* WARNING: Removing unreachable block (ram,0x005f99b9) */
/* WARNING: Removing unreachable block (ram,0x005f99c0) */
/* WARNING: Removing unreachable block (ram,0x005f9b18) */
/* WARNING: Removing unreachable block (ram,0x005f9b2f) */
/* WARNING: Removing unreachable block (ram,0x005f9b3b) */
/* WARNING: Removing unreachable block (ram,0x005f9b44) */

undefined4 * FUN_005f92e0(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int unaff_EBX;
  code *pcVar7;
  int iVar8;
  LONG *pLVar9;
  bool bVar10;
  int local_44;
  int local_40;
  float local_3c;
  int iStack_38;
  float local_34 [5];
  int local_20 [7];
  
  local_34[0] = 0.0;
  param_1[1] = &DAT_00736834;
  param_1[3] = &DAT_0072eba0;
  param_1[0x3e] = jet::public_interface::IInterface::vftable;
  param_1[0x3f] = 0x4001;
  *param_1 = jet::public_interface::IWorldViewDependency::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) =
       jet::public_interface::IWorldViewDependency::vftable;
  FUN_005ee800();
  *param_1 = jet::public_interface::IShadowBuffer::vftable;
  param_1[2] = jet::public_interface::IShadowBuffer::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) =
       jet::public_interface::IShadowBuffer::vftable;
  uVar2 = DAT_0078baf0;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0xf4;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0x400;
  param_1[0xd] = 0x400;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  bVar10 = DAT_007a0c18 != 0;
  param_1[0x16] = 0;
  local_3c = (float)(uint)bVar10;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x26] = 0;
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  param_1[0x27] = 0;
  param_1[0x2a] = uVar2;
  param_1[0x2b] = 0x46147000;
  param_1[0x2c] = 0;
  piVar3 = (int *)(uint)(local_3c != 0.0);
  param_1[0x3c] = 0x3f800000;
  param_1[0x37] = 0x3f800000;
  param_1[0x32] = 0x3f800000;
  param_1[0x2d] = 0x3f800000;
  param_1[0x39] = 0;
  param_1[0x35] = 0;
  param_1[0x31] = 0;
  param_1[0x3a] = 0;
  param_1[0x36] = 0;
  param_1[0x2e] = 0;
  param_1[0x3b] = 0;
  param_1[0x33] = 0;
  param_1[0x2f] = 0;
  param_1[0x38] = 0;
  param_1[0x34] = 0;
  param_1[0x30] = 0;
  param_1[0xe] = 0x3eb33333;
  if (local_3c == 0.0) {
    local_20[0] = 1;
    local_20[1] = 1;
    local_20[2] = 1;
    local_20[3] = 3;
    local_20[4] = 3;
    local_20[5] = 0;
    FUN_0061c950((int *)&stack0xffffffac,local_20);
    local_40 = DAT_007d472c;
    if (DAT_007d472c == 0) {
      iVar6 = 0;
    }
    else {
      pLVar9 = (LONG *)(DAT_007d472c + 4);
      InterlockedIncrement(pLVar9);
      iVar6 = local_40;
      if (*pLVar9 == -1) {
        InterlockedDecrement(pLVar9);
        local_40 = 0;
        iVar6 = local_40;
      }
    }
    local_40 = iVar6;
    piVar3 = (int *)FUN_005fe280(&local_40,0x400,0x400,0x61,0x3f800000,piVar3);
    iVar8 = *piVar3;
    if (iVar8 == param_1[10]) goto LAB_005f9635;
    if (iVar8 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 8 + iVar8));
    }
    iVar8 = param_1[10];
    param_1[10] = *piVar3;
  }
  else {
    if (piVar3 == (int *)0x0) {
      local_20[0] = 1;
      local_20[1] = 1;
      local_20[2] = 1;
    }
    else {
      local_20[0] = 2;
      local_20[1] = 2;
      local_20[2] = 2;
    }
    local_20[3] = 4;
    local_20[4] = 4;
    local_20[5] = 0;
    FUN_0061c950((int *)&stack0xffffffac,local_20);
    iVar6 = DAT_007d472c;
    if (DAT_007d472c == 0) {
LAB_005f95ad:
      iVar6 = 0;
    }
    else {
      pLVar9 = (LONG *)(DAT_007d472c + 4);
      InterlockedIncrement(pLVar9);
      if (*pLVar9 == -1) {
        InterlockedDecrement(pLVar9);
        goto LAB_005f95ad;
      }
    }
    local_40 = iVar6;
    piVar3 = (int *)FUN_005fe280(&local_40,0x400,0x400,0x869,0x3f800000,piVar3);
    iVar8 = *piVar3;
    if (iVar8 == param_1[0xb]) goto LAB_005f9635;
    if (iVar8 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 8 + iVar8));
    }
    iVar8 = param_1[0xb];
    param_1[0xb] = *piVar3;
  }
  if (iVar8 != 0) {
    piVar3 = (int *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 4 + iVar8);
    uVar4 = InterlockedDecrement(piVar3 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
LAB_005f9635:
  if (local_44 != 0) {
    piVar3 = (int *)(*(int *)(*(int *)(local_44 + 4) + 4) + 4 + local_44);
    uVar4 = InterlockedDecrement(piVar3 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
    local_44 = 0;
  }
  if (iVar6 != 0) {
    InterlockedDecrement((LONG *)(iVar6 + 4));
  }
  piVar5 = FUN_005d0680(&iStack_38);
  iVar6 = *piVar5;
  piVar3 = param_1 + 0x16;
  if (iVar6 != param_1[0x16]) {
    if (iVar6 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 8 + iVar6));
    }
    iVar6 = *piVar3;
    *piVar3 = *piVar5;
    if (iVar6 != 0) {
      piVar5 = (int *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 4 + iVar6);
      uVar4 = InterlockedDecrement(piVar5 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar5 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (iStack_38 != 0) {
    piVar5 = (int *)(*(int *)(*(int *)(iStack_38 + 4) + 4) + 4 + iStack_38);
    uVar4 = InterlockedDecrement(piVar5 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  piVar3 = (int *)(**(code **)(*param_2 + 0x5c))(&iStack_38,piVar3);
  iVar6 = *piVar3;
  if (iVar6 != param_1[0x17]) {
    if (iVar6 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 8 + iVar6));
    }
    iVar6 = param_1[0x17];
    param_1[0x17] = *piVar3;
    if (iVar6 != 0) {
      piVar3 = (int *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 4 + iVar6);
      uVar4 = InterlockedDecrement(piVar3 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar3 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (local_44 != 0) {
    piVar3 = (int *)(*(int *)(*(int *)(local_44 + 4) + 4) + 4 + local_44);
    uVar4 = InterlockedDecrement(piVar3 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  *(undefined4 *)(param_1[0x17] + 0x28) = 0xba480;
  if (unaff_EBX == 0) {
    FUN_00694c90((int *)&stack0xffffffb8);
    iVar6 = DAT_007d472c;
    local_40 = 0;
    local_34[0] = 1024.0;
    local_34[1] = 1024.0;
    local_3c = 0.0;
    iStack_38 = 0;
    if (DAT_007d472c != 0) {
      pLVar9 = (LONG *)(DAT_007d472c + 4);
      InterlockedIncrement(pLVar9);
      if (*pLVar9 == -1) {
        InterlockedDecrement(pLVar9);
        iVar6 = 0;
      }
    }
    piVar3 = (int *)FUN_005eef70((int *)&stack0xffffffb4,&local_3c,local_34,0,&local_40,param_1 + 10
                                );
    iVar8 = *piVar3;
    pcVar7 = InterlockedDecrement_exref;
    if (iVar8 != param_1[0x18]) {
      if (iVar8 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 8 + iVar8));
      }
      iVar8 = param_1[0x18];
      param_1[0x18] = *piVar3;
      pcVar7 = InterlockedDecrement_exref;
      if (iVar8 != 0) {
        piVar3 = (int *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 4 + iVar8);
        uVar4 = InterlockedDecrement(piVar3 + 1);
        if ((uVar4 & 0x3fff) == 0) {
          if (0x4000 < (uVar4 & 0x7ffc000)) {
            (**(code **)(*piVar3 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    if (local_44 != 0) {
      piVar3 = (int *)(*(int *)(*(int *)(local_44 + 4) + 4) + 4 + local_44);
      uVar4 = (*pcVar7)(piVar3 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar3 + 0xc))();
        }
        FUN_0056f130();
      }
      local_44 = 0;
    }
    if (iVar6 != 0) {
      (*pcVar7)(iVar6 + 4);
    }
    iVar6 = 0;
  }
  else {
    FUN_00694c90(&local_44);
    if (((local_44 == 0) || (iVar8 = local_44 + 8, iVar8 == 0)) ||
       (iVar6 = FUN_0056f040(*(int *)(*(int *)(local_44 + 0xc) + 4) + 4 + iVar8), iVar6 == 0)) {
      iVar8 = 0;
    }
    iVar6 = DAT_007d472c;
    local_3c = 1024.0;
    iStack_38 = 0x44800000;
    local_34[0] = 0.0;
    local_34[1] = 0.0;
    local_40 = iVar8;
    if (DAT_007d472c != 0) {
      pLVar9 = (LONG *)(DAT_007d472c + 4);
      InterlockedIncrement(pLVar9);
      if (*pLVar9 == -1) {
        InterlockedDecrement(pLVar9);
        iVar6 = 0;
      }
    }
    piVar3 = (int *)FUN_005eef70((int *)&stack0xffffffb0,local_34,&local_3c,0,&local_40,
                                 param_1 + 0xb);
    iVar1 = *piVar3;
    pcVar7 = InterlockedDecrement_exref;
    if (iVar1 != param_1[0x18]) {
      if (iVar1 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
      }
      iVar1 = param_1[0x18];
      param_1[0x18] = *piVar3;
      pcVar7 = InterlockedDecrement_exref;
      if (iVar1 != 0) {
        piVar3 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
        uVar4 = InterlockedDecrement(piVar3 + 1);
        if ((uVar4 & 0x3fff) == 0) {
          if (0x4000 < (uVar4 & 0x7ffc000)) {
            (**(code **)(*piVar3 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    if (unaff_EBX != 0) {
      piVar3 = (int *)(*(int *)(*(int *)(unaff_EBX + 4) + 4) + 4 + unaff_EBX);
      uVar4 = (*pcVar7)(piVar3 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar3 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if (iVar6 != 0) {
      (*pcVar7)(iVar6 + 4);
    }
    iVar6 = local_44;
    if (iVar8 != 0) {
      piVar3 = (int *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 4 + iVar8);
      uVar4 = (*pcVar7)(piVar3 + 1);
      iVar6 = local_44;
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar3 + 0xc))();
        }
        FUN_0056f130();
        iVar6 = local_44;
      }
    }
  }
  if (iVar6 != 0) {
    FUN_0056f130();
  }
  uVar2 = DAT_0078c884;
  iVar6 = param_1[0x18];
  *(undefined1 *)(iVar6 + 0x13) = 0;
  *(undefined1 *)(iVar6 + 0x12) = 0;
  *(undefined1 *)(iVar6 + 0x11) = 0;
  *(undefined1 *)(iVar6 + 0x10) = 0;
  param_1[0x1c] = uVar2;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0x3f800000;
  param_1[0x13] = 0x3f800000;
  param_1[0x14] = 0x3f800000;
  param_1[0x15] = 0x3f800000;
  return param_1;
}

