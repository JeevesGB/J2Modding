// FUN_00549300 at 00549300

void FUN_00549300(byte *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int unaff_ESI;
  int iVar7;
  uint local_4;
  
  iVar5 = *(int *)(unaff_ESI + 0x164);
  iVar7 = 0;
  iVar6 = 10000;
  local_4 = 0;
  do {
    if (iVar5 != 0) {
      iVar7 = iVar7 + 2;
    }
    iVar5 = 0;
    if (0 < *(int *)(unaff_ESI + 0x160)) {
      do {
        uVar2 = (int)((uint)param_1[2] - (uint)(byte)(&DAT_00780b22)[iVar7 * 4]) >> 0x1f;
        uVar3 = (int)((uint)*param_1 - (uint)(byte)(&DAT_00780b20)[iVar7 * 4]) >> 0x1f;
        uVar4 = (int)((uint)param_1[1] - (uint)(byte)(&DAT_00780b21)[iVar7 * 4]) >> 0x1f;
        iVar1 = (((uint)param_1[2] - (uint)(byte)(&DAT_00780b22)[iVar7 * 4] ^ uVar2) - uVar2) +
                (((uint)*param_1 - (uint)(byte)(&DAT_00780b20)[iVar7 * 4] ^ uVar3) - uVar3) +
                (((uint)param_1[1] - (uint)(byte)(&DAT_00780b21)[iVar7 * 4] ^ uVar4) - uVar4);
        if (iVar1 < iVar6) {
          *(uint *)(unaff_ESI + 0x16c) = local_4;
          *(int *)(unaff_ESI + 0x170) = iVar5;
          iVar6 = iVar1;
        }
        iVar5 = iVar5 + 1;
        iVar7 = iVar7 + 1;
      } while (iVar5 < *(int *)(unaff_ESI + 0x160));
    }
    iVar5 = *(int *)(unaff_ESI + 0x164);
    if (iVar5 != 0) {
      iVar7 = iVar7 + 1;
    }
    local_4 = local_4 + 1;
  } while (local_4 < 0x18);
  iVar6 = *(int *)(unaff_ESI + 0x16c) * *(int *)(unaff_ESI + 0x160) + *(int *)(unaff_ESI + 0x170);
  iVar5 = iVar6 * 4;
  *(undefined *)(unaff_ESI + 0x157) = (&DAT_00780b23)[iVar6 * 4];
  *(undefined *)(unaff_ESI + 0x156) = (&DAT_00780b22)[iVar5];
  *(undefined *)(unaff_ESI + 0x155) = (&DAT_00780b21)[iVar5];
  *(undefined *)(unaff_ESI + 0x154) = (&DAT_00780b20)[iVar5];
  return;
}

