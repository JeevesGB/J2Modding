// FUN_0091b44c at 0091b44c

/* WARNING: Removing unreachable block (ram,0x0091b4a5) */

int __thiscall FUN_0091b44c(int param_1,short *param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
  if (((*(int *)(param_2 + 0xc) == 0) && (*(int *)(param_2 + 0x10) == 0)) && (DAT_00ab5d4c != '\0'))
  {
    FUN_00918a19(*(undefined4 *)(param_2 + 2));
    uVar4 = FUN_0055efc2();
    uVar9 = uVar4 & 0xffff;
    if ((uVar4 & 0xf) != 0) {
      uVar9 = uVar9 + (0x10 - (uVar4 & 0xf));
    }
    iVar5 = FUN_0091b158(uVar9);
    *(int *)(param_2 + 0xc) = iVar5;
    if (iVar5 == 0) {
      iVar5 = FUN_0091b022(uVar9);
      *(int *)(param_2 + 0xc) = iVar5;
      if (iVar5 == 0) {
        FUN_0091b100();
        iVar5 = FUN_0091b158(uVar9);
        *(int *)(param_2 + 0xc) = iVar5;
        if (iVar5 == 0) {
          iVar5 = FUN_0091b2fd();
          if (iVar5 < 0) {
            return iVar5;
          }
          iVar5 = FUN_0091b158(uVar9);
          *(int *)(param_2 + 0xc) = iVar5;
          if (iVar5 == 0) {
            return -0x7fffbffb;
          }
        }
      }
    }
    *(short **)(*(int *)(param_2 + 0xc) + 4) = param_2;
    param_2[0x17] = (ushort)(*param_2 == -2) + *(short *)(*(int *)(param_2 + 0xc) + 0x20) + 3;
    param_2[0x18] = *(short *)(*(int *)(param_2 + 0xc) + 0x22) + 2;
    FUN_00918a19(*(undefined4 *)(param_2 + 2));
    sVar3 = FUN_0055efc2();
    param_2[0x19] = sVar3;
    puVar2 = *(undefined4 **)(param_2 + 0xc);
    param_2[0x1a] = *(short *)((int)puVar2 + 0x26) + -4;
    if (*param_2 == -2) {
      FUN_0091a40e(*(undefined4 *)(param_1 + 0x3c),param_2);
    }
    else {
      iVar5 = *DAT_00ab5d54;
      uVar4 = (uint)*(ushort *)((int)puVar2 + 0x26);
      uVar12 = 2;
      uVar11 = 3;
      uVar9 = (uint)*(ushort *)(puVar2 + 9);
      uVar7 = (uint)*(ushort *)((int)puVar2 + 0x22);
      uVar8 = (uint)*(ushort *)(puVar2 + 8);
      uVar10 = *(undefined4 *)*puVar2;
      uVar6 = FUN_008d7f3e(*(undefined4 *)(param_1 + 0x3c));
      iVar5 = (**(code **)(iVar5 + 0x1c))
                        (DAT_00ab5d54,*(undefined4 *)(param_1 + 0x24),*param_2,uVar6,uVar10,uVar8,
                         uVar7,uVar9,uVar4,uVar11,uVar12);
      if (iVar5 < 0) {
        FUN_0091af02(*(undefined4 *)(param_2 + 0xc));
        param_2[0xc] = 0;
        param_2[0xd] = 0;
        return iVar5;
      }
    }
    *(float *)(param_2 + 0x1c) = (float)(ushort)param_2[0x17] / (float)*(ushort *)(param_1 + 0x46);
    *(float *)(param_2 + 0x1e) = (float)(ushort)param_2[0x18] / (float)*(ushort *)(param_1 + 0x48);
    *(float *)(param_2 + 0x20) =
         (float)((uint)(ushort)param_2[0x19] + (uint)(ushort)param_2[0x17]) /
         (float)*(ushort *)(param_1 + 0x46);
    uVar1 = *(ushort *)(param_1 + 0x48);
    *(undefined1 *)((int)param_2 + 0x55) = 1;
    *(float *)(param_2 + 0x22) =
         (float)((uint)(ushort)param_2[0x1a] + (uint)(ushort)param_2[0x18]) / (float)uVar1;
    FUN_00919c3a();
    FUN_0091a67f(param_2);
  }
  else {
    *(undefined1 *)((int)param_2 + 0x55) = 1;
    FUN_00919c3a();
  }
  return 0;
}

