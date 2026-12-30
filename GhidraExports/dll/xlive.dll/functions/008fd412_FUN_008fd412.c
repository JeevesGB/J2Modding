// FUN_008fd412 at 008fd412

void __thiscall FUN_008fd412(int *param_1,undefined4 *param_2)

{
  byte *pbVar1;
  int iVar2;
  ushort uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  
  puVar4 = param_2;
  if (*(ushort *)(param_2 + 1) < 0x14) {
    return;
  }
  pbVar1 = (byte *)*param_2;
  uVar3 = CONCAT11((char)*(undefined2 *)(pbVar1 + 2),
                   (char)((ushort)*(undefined2 *)(pbVar1 + 2) >> 8));
  uVar10 = (uint)uVar3;
  iVar9 = *(int *)(pbVar1 + 0xc);
  iVar2 = *(int *)(pbVar1 + 0x10);
  if ((*pbVar1 & 0xf0) != 0x40) {
    return;
  }
  uVar5 = *pbVar1 & 0xf;
  uVar6 = uVar5 * 4;
  if (uVar6 < 0x14) {
    return;
  }
  if (uVar10 < uVar6) {
    return;
  }
  if (*(ushort *)(param_2 + 1) < uVar10) {
    return;
  }
  if (((param_2[2] & 0x100000) != 0) && (iVar2 != param_1[0x2d])) {
    return;
  }
  *(ushort *)(param_2 + 1) = uVar3;
  if (0x14 < uVar6) {
    FUN_008f5e86(uVar6 - 0x14);
  }
  iVar7 = FUN_00906d71(0,pbVar1,uVar6);
  if (iVar7 != 0xffff) {
    return;
  }
  if (iVar2 == 0) {
    return;
  }
  uVar8 = (uint)param_2[2] >> 0x19 & 1;
  if (uVar8 == (iVar2 == -1)) {
    if (uVar8 != 0) goto LAB_008fd551;
    iVar7 = FUN_008feb2a(param_1[0x2d],param_1[0x2e]);
    bVar11 = iVar7 == 0;
  }
  else {
    if ((uVar8 != 0) && (iVar7 = FUN_008feb2a(param_1[0x2d],param_1[0x2e]), iVar7 != 0))
    goto LAB_008fd551;
    if (iVar2 != -1) {
      return;
    }
    if (pbVar1[9] != 0x11) {
      return;
    }
    if (uVar10 < uVar6 + 8) {
      return;
    }
    bVar11 = *(short *)(pbVar1 + uVar6 + 2) == 0x4400;
  }
  if (!bVar11) {
    return;
  }
LAB_008fd551:
  iVar7 = FUN_008f388b();
  if (((((uint)param_2[2] >> 0x1b & 1) == (uint)(iVar7 != 0)) && (iVar9 != -1)) &&
     (iVar7 = FUN_008feb2a(param_1[0x2d],param_1[0x2e]), iVar7 == 0)) {
    uVar8 = param_2[2];
    if ((uVar8 & 0x4000000) == 0) {
      param_2._0_1_ = (char)iVar2;
      if ((char)param_2 == '\x7f') {
        return;
      }
      if ((char)iVar9 == '\x7f') {
        return;
      }
      if (((iVar9 == param_1[0x2d]) && (iVar9 != 0)) && (pbVar1[9] != 0x11)) {
        return;
      }
      if ((((uVar8 & 0x2000000) == 0) && (iVar2 != -1)) &&
         (((iVar9 = (**(code **)(*param_1 + 0x50))(uVar8 & 0xffff0000), iVar9 == 0 &&
           (param_1[0x2d] != iVar2)) &&
          (((pbVar1[9] != 0x11 || (uVar10 < uVar6 + 8)) ||
           (*(short *)(pbVar1 + uVar6 + 2) != 0x4400)))))) {
        if (iVar2 != 0x1000000) {
          return;
        }
        if (pbVar1[9] != 0x11) {
          return;
        }
      }
    }
    if ((*(ushort *)(pbVar1 + 6) & 0xff3f) == 0) {
      iVar9 = uVar10 + uVar5 * -4;
      if (pbVar1[9] == 0x11) {
        puVar4[2] = puVar4[2] & 0xfffffffb | 3;
        FUN_008fd2ad(puVar4,pbVar1,pbVar1 + uVar6,iVar9);
      }
      else if (pbVar1[9] == 6) {
        puVar4[2] = puVar4[2] & 0xfffffffa | 2;
        FUN_008f7848(puVar4,pbVar1,pbVar1 + uVar6,iVar9);
      }
    }
  }
  return;
}

