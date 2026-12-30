// FUN_0069d7f0 at 0069d7f0

uint __fastcall FUN_0069d7f0(uint param_1,byte *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  
  uVar4 = param_1 & 0xffff;
  uVar2 = param_1 >> 0x10;
  if (param_2 == (byte *)0x0) {
    return 1;
  }
  while (param_3 != 0) {
    uVar1 = param_3;
    if (0x15af < param_3) {
      uVar1 = 0x15b0;
    }
    param_3 = param_3 - uVar1;
    if (0xf < (int)uVar1) {
      uVar3 = uVar1 >> 4;
      uVar1 = uVar1 + uVar3 * -0x10;
      do {
        iVar5 = uVar4 + *param_2;
        iVar6 = iVar5 + (uint)param_2[1];
        iVar7 = iVar6 + (uint)param_2[2];
        iVar8 = iVar7 + (uint)param_2[3];
        iVar9 = iVar8 + (uint)param_2[4];
        iVar10 = iVar9 + (uint)param_2[5];
        iVar11 = iVar10 + (uint)param_2[6];
        iVar12 = iVar11 + (uint)param_2[7];
        iVar13 = iVar12 + (uint)param_2[8];
        iVar14 = iVar13 + (uint)param_2[9];
        iVar15 = iVar14 + (uint)param_2[10];
        iVar16 = iVar15 + (uint)param_2[0xb];
        iVar17 = iVar16 + (uint)param_2[0xc];
        iVar18 = iVar17 + (uint)param_2[0xd];
        iVar19 = iVar18 + (uint)param_2[0xe];
        uVar4 = iVar19 + (uint)param_2[0xf];
        uVar2 = uVar2 + iVar5 + iVar6 + iVar7 + iVar8 + iVar9 + iVar10 + iVar11 + iVar12 + iVar13 +
                iVar14 + iVar15 + iVar16 + iVar17 + iVar18 + iVar19 + uVar4;
        param_2 = param_2 + 0x10;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      uVar4 = uVar4 + *param_2;
      param_2 = param_2 + 1;
      uVar2 = uVar2 + uVar4;
    }
    uVar4 = uVar4 % 0xfff1;
    uVar2 = uVar2 % 0xfff1;
  }
  return uVar2 << 0x10 | uVar4;
}

