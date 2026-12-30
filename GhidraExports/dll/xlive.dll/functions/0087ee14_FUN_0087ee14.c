// FUN_0087ee14 at 0087ee14

DWORD __thiscall FUN_0087ee14(int param_1,int *param_2)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  DWORD DVar8;
  undefined4 uVar9;
  int *piVar10;
  uint uVar11;
  uint local_8;
  
  piVar6 = DAT_00a7900c;
  iVar7 = FUN_00980e98((char)DAT_00a7900c[0x1ae],param_1 + 0x5238);
  *(uint *)(param_1 + 0xac) = (uint)(iVar7 == 0);
  DVar8 = FUN_009c37fc(*(undefined4 *)(param_1 + 4),param_1 + 0xf4,100,0xffffffff);
  if ((int)DVar8 < 0) {
    return DVar8;
  }
  uVar9 = FUN_00973cfe(0);
  DVar8 = FUN_009c42c1(uVar9);
  if ((int)DVar8 < 0) {
    return DVar8;
  }
  DVar8 = FUN_009c3acd(param_1 + 0x5274);
  if (DVar8 == 0x8000000a) {
    DVar8 = 0;
  }
  if ((int)DVar8 < 0) {
    return DVar8;
  }
  if ((int *)*param_2 == (int *)0x0) goto LAB_0087eee5;
  iVar7 = *(int *)*param_2;
  *(int *)(param_1 + 0x28) = iVar7;
  if (iVar7 == 0x5802) {
    piVar10 = piVar6 + 0x5a;
LAB_0087eed6:
    *(int **)(param_1 + 0xf0) = piVar10;
  }
  else if (iVar7 == 0x5803) {
    piVar10 = piVar6 + 0x67;
    goto LAB_0087eed6;
  }
  DVar8 = FUN_0087e7b5();
LAB_0087eee5:
  if (-1 < (int)DVar8) {
    FUN_0087ad9a(&DAT_00402c3c);
    FUN_0087adab(&DAT_00402c3c);
    iVar7 = DAT_00a7900c[0x1ac];
    bVar1 = *(byte *)((int)piVar6 + 0x5f);
    iVar3 = DAT_00a7900c[0x1ad];
    local_8 = 0;
    if (piVar6[0x59] != 0) {
      param_2 = (int *)0x0;
      do {
        iVar4 = *(int *)((int)param_2 + piVar6[0x58]);
        iVar5 = *(int *)((int)param_2 + 4 + piVar6[0x58]);
        if ((iVar4 != 0 || iVar5 != 0) && ((iVar4 != iVar7 || (iVar5 != iVar3)))) {
          uVar2 = *(ushort *)(param_1 + 0x24);
          *(int *)(param_1 + 0x4f18 + (uint)uVar2 * 8) = iVar4;
          *(int *)(param_1 + 0x4f1c + (uint)uVar2 * 8) = iVar5;
          uVar11 = (uint)*(ushort *)(param_1 + 0x24);
          *(undefined4 *)(uVar11 * 200 + 0xf8 + param_1) =
               *(undefined4 *)(param_1 + 0x4f18 + uVar11 * 8);
          *(undefined4 *)(uVar11 * 200 + 0xfc + param_1) =
               *(undefined4 *)(param_1 + 0x4f1c + uVar11 * 8);
          if ((bVar1 & 1) != 0) {
            FID_conflict__StringCchCopyW_12
                      ((uint)*(ushort *)(param_1 + 0x24) * 200 + 0x120 + param_1,0x40,
                       piVar6[0x58] + 8 + (int)param_2);
          }
          *(short *)(param_1 + 0x24) = *(short *)(param_1 + 0x24) + 1;
        }
        local_8 = local_8 + 1;
        param_2 = (int *)((int)param_2 + 0x48);
      } while (local_8 < (uint)piVar6[0x59]);
    }
    DVar8 = FUN_009c4235((char)DAT_00a7900c[0x1ae],param_1 + 0x4f18,*(undefined2 *)(param_1 + 0x24))
    ;
    if (-1 < (int)DVar8) {
      FUN_00942c3e(*(undefined4 *)(param_1 + 0x20),1);
      FUN_0087d02c(0);
      *(undefined4 *)(param_1 + 0x6c) = 1;
      DVar8 = FUN_009c3acd(param_1 + 0x70);
      if ((-1 < (int)DVar8) || (DVar8 == 0x8000000a)) {
        iVar7 = FUN_009800d4((char)DAT_00a7900c[0x1ae],*(undefined2 *)(param_1 + 0x24),
                             param_1 + 0x4f18);
        if (iVar7 == 0) {
          DVar8 = FUN_009c60b9(*(undefined4 *)(param_1 + 4),6,0,param_1 + 0xec,0x7d);
        }
        else {
          DVar8 = GetLastError();
          FUN_0087987a(DVar8);
        }
        if (-1 < (int)DVar8) {
          (**(code **)(*DAT_00a7900c + 4))(0xd);
        }
      }
    }
  }
  return DVar8;
}

