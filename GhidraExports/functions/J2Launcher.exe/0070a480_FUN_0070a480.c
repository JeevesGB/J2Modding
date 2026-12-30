// FUN_0070a480 at 0070a480

/* WARNING: Instruction at (ram,0x0070a517) overlaps instruction at (ram,0x0070a516)
    */
/* WARNING: Removing unreachable block (ram,0x0070a517) */

undefined4 __fastcall FUN_0070a480(uint param_1,uint param_2)

{
  byte *pbVar1;
  uint *puVar2;
  byte bVar3;
  uint uVar4;
  byte bVar5;
  bool bVar6;
  bool bVar7;
  code *pcVar8;
  byte bVar9;
  byte bVar10;
  int *piVar11;
  undefined4 uVar12;
  uint unaff_EBX;
  int unaff_EBP;
  byte in_TF;
  undefined1 auStack_1c [16];
  
  uVar4 = DAT_0070a450;
  if ((in_TF & 1) != 0) {
    param_1 = 0x7be;
  }
  bVar9 = (byte)param_1 & 0x1f;
  *(uint *)(DAT_0070a450 + 0x8090589d) =
       *(uint *)(DAT_0070a450 + 0x8090589d) << bVar9 | param_2 >> 0x20 - bVar9;
  piVar11 = (int *)(uVar4 & 0xffffff18);
  *(char *)(piVar11 + 0x917207e) = (char)piVar11[0x917207e] + '\x01';
  bVar5 = (char)param_2 - (char)(unaff_EBX >> 8);
  pbVar1 = (byte *)((int)piVar11 + *piVar11 + 0x16);
  bVar9 = *pbVar1;
  *pbVar1 = *pbVar1 + bVar5;
  bVar3 = *pbVar1;
  if ((in_TF & 1) != 0) {
    param_1 = 0x7be;
  }
  puVar2 = (uint *)(unaff_EBP + 0x5800ebc1);
  bVar10 = (byte)param_1 & 0x1f;
  uVar4 = *puVar2;
  *puVar2 = *puVar2 << bVar10 | unaff_EBX >> 0x20 - bVar10;
  bVar7 = (param_1 & 0x1f) != 0;
  bVar6 = (param_1 & 0x1f) != 0;
  if (((bVar7 || !CARRY1(bVar9,bVar5)) && (!bVar7 || -1 < (int)(uVar4 << bVar10 - 1))) &&
      ((bVar6 || bVar3 != 0) && (!bVar6 || *puVar2 != 0))) {
    pcVar8 = (code *)swi(3);
    uVar12 = (*pcVar8)();
    return uVar12;
  }
  if ((int)auStack_1c < -0x1c) {
    return *(undefined4 *)(param_1 + 0x2824);
  }
  return *(undefined4 *)(param_1 + 0x2824);
}

