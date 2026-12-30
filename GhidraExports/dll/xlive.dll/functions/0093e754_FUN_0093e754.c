// FUN_0093e754 at 0093e754

undefined4 FUN_0093e754(uint param_1,ushort *param_2,undefined4 *param_3)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  undefined4 uVar4;
  ushort *puVar5;
  int iVar6;
  ushort *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  
  if ((param_2 == (ushort *)0x0) || (param_3 == (undefined4 *)0x0)) {
    uVar4 = 0x80070057;
  }
  else if ((((param_1 == 0) || (DAT_00ab6664 <= (param_1 & 0xffff))) ||
           (psVar3 = (short *)((param_1 & 0x1ff) * 0xc +
                              *(int *)(&DAT_00ab6448 + ((param_1 & 0xffff) >> 9) * 4)),
           (*(byte *)(psVar3 + 1) & 1) == 0)) ||
          ((*psVar3 != (short)(param_1 >> 0x10) || (*(int *)(psVar3 + 2) == 0)))) {
    uVar4 = 0x8030000a;
  }
  else {
    for (iVar9 = *(int *)(*(int *)(psVar3 + 2) + 0x18); iVar9 != 0; iVar9 = *(int *)(iVar9 + 0x28))
    {
      iVar2 = *(int *)(iVar9 + 0x1c);
      if ((iVar2 != 0) && (uVar10 = 0, *(int *)(iVar9 + 0x20) != 0)) {
        puVar8 = (undefined4 *)(iVar2 + 0x10);
        do {
          puVar5 = (ushort *)*puVar8;
          puVar7 = param_2;
          do {
            uVar1 = *puVar7;
            bVar11 = uVar1 < *puVar5;
            if (uVar1 != *puVar5) {
LAB_0093e7fa:
              iVar6 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
              goto LAB_0093e7ff;
            }
            if (uVar1 == 0) break;
            uVar1 = puVar7[1];
            bVar11 = uVar1 < puVar5[1];
            if (uVar1 != puVar5[1]) goto LAB_0093e7fa;
            puVar7 = puVar7 + 2;
            puVar5 = puVar5 + 2;
          } while (uVar1 != 0);
          iVar6 = 0;
LAB_0093e7ff:
          if (iVar6 == 0) {
            *param_3 = *(undefined4 *)(iVar2 + 4 + uVar10 * 0x34);
            return 0;
          }
          uVar10 = uVar10 + 1;
          puVar8 = puVar8 + 0xd;
        } while (uVar10 < *(uint *)(iVar9 + 0x20));
      }
    }
    uVar4 = 0x80300007;
  }
  return uVar4;
}

