// FUN_0058fb80 at 0058fb80

undefined4 FUN_0058fb80(undefined4 *param_1,int param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  longlong lVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  piVar1 = (int *)(DAT_007adbe8 + (uint)*(ushort *)(DAT_007adbf0 + (uint)DAT_007adbf4 * 2) * 8);
  DAT_007adbf4 = DAT_007adbf4 + 1;
  if (piVar1 == (int *)0x0) {
    return 1;
  }
  *piVar1 = 0;
  piVar1[1] = 0;
  *piVar1 = (param_3[1] - *param_3) / 0x30;
  iVar7 = param_3[1];
  iVar8 = *param_3;
  puVar6 = (undefined4 *)FUN_00574cf0();
  lVar5 = (ulonglong)(uint)((iVar7 - iVar8) / 0x30) * 0xc;
  iVar7 = FUN_0056e300(-(uint)((int)((ulonglong)lVar5 >> 0x20) != 0) | (uint)lVar5,0x10,0,0,puVar6);
  piVar1[1] = iVar7;
  local_c = 0;
  iVar7 = *param_3;
  iVar8 = param_3[1] - iVar7 >> 0x1f;
  if ((param_3[1] - iVar7) / 0x30 + iVar8 != iVar8) {
    local_14 = 0;
    local_8 = 0;
    do {
      puVar10 = (undefined4 *)(piVar1[1] + local_14);
      *puVar10 = *(undefined4 *)(local_8 + iVar7);
      piVar2 = (int *)(local_8 + 0x18 + iVar7);
      puVar10[1] = (*(int *)(local_8 + 0x1c + iVar7) - *(int *)(local_8 + 0x18 + iVar7) >> 4) + 1;
      puVar6 = (undefined4 *)FUN_00574cf0();
      puVar6 = (undefined4 *)
               FUN_0056e300(-(uint)((int)((ulonglong)(uint)puVar10[1] * 0x18 >> 0x20) != 0) |
                            (uint)((ulonglong)(uint)puVar10[1] * 0x18),0x10,0,0,puVar6);
      puVar10[2] = puVar6;
      *puVar6 = *(undefined4 *)(local_8 + 8 + iVar7);
      piVar3 = (int *)puVar10[2];
      if ((*piVar3 == 0x1000800a) || (*piVar3 == 0x1000800b)) {
        *(undefined1 *)(piVar3 + 2) = 1;
        *(undefined4 *)(puVar10[2] + 0x10) = *(undefined4 *)(local_8 + 0x10 + iVar7);
      }
      else {
        *(undefined1 *)(piVar3 + 2) = 2;
        iVar8 = puVar10[2];
        *(undefined4 *)(iVar8 + 0x10) = *(undefined4 *)(local_8 + 0x10 + iVar7);
        *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(local_8 + 0x14 + iVar7);
      }
      local_10 = 1;
      if (1 < (uint)puVar10[1]) {
        iVar7 = 0x18;
        iVar8 = 0x10;
        do {
          *(undefined4 *)(iVar7 + puVar10[2]) = *(undefined4 *)(iVar8 + -0x10 + *piVar2);
          iVar4 = *(int *)(puVar10[2] + iVar7);
          iVar9 = puVar10[2] + iVar7;
          if (((iVar4 == 0x10008011) || (iVar4 == 0x1000800a)) || (iVar4 == 0x1000800b)) {
            *(undefined1 *)(iVar9 + 8) = 1;
            *(undefined4 *)(iVar7 + 0x10 + puVar10[2]) = *(undefined4 *)(iVar8 + -8 + *piVar2);
          }
          else {
            *(undefined1 *)(iVar9 + 8) = 2;
            iVar4 = *piVar2;
            iVar9 = puVar10[2];
            *(undefined4 *)(iVar7 + 0x10 + iVar9) = *(undefined4 *)(iVar8 + -8 + iVar4);
            *(undefined4 *)(iVar7 + 0x14 + iVar9) = *(undefined4 *)(iVar8 + -4 + iVar4);
          }
          local_10 = local_10 + 1;
          iVar8 = iVar8 + 0x10;
          iVar7 = iVar7 + 0x18;
        } while (local_10 < (uint)puVar10[1]);
      }
      iVar7 = *param_3;
      local_14 = local_14 + 0xc;
      local_c = local_c + 1;
      local_8 = local_8 + 0x30;
    } while (local_c < (uint)((param_3[1] - iVar7) / 0x30));
  }
  iVar7 = Ordinal_5317(param_1[0x13],*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                       *piVar1,piVar1[1],param_1 + 0x2f);
  if (iVar7 == 0x3e5) {
    *param_1 = piVar1;
  }
  else {
    FUN_0058f490();
    DAT_007adbf4 = DAT_007adbf4 - 1;
    *(short *)(DAT_007adbf0 + (uint)DAT_007adbf4 * 2) = (short)((int)piVar1 - DAT_007adbe8 >> 3);
    FUN_004320d2();
    if (iVar7 != 0) {
      FUN_004320d2();
      return 1;
    }
  }
  return 0;
}

