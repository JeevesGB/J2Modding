// FUN_0051cbbd at 0051cbbd

/* WARNING: Instruction at (ram,0x0051cbe3) overlaps instruction at (ram,0x0051cbe0)
    */
/* WARNING: Unable to track spacebase fully for stack */

uint __fastcall FUN_0051cbbd(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  uint *puVar2;
  uint uVar3;
  int iVar5;
  bool bVar6;
  code *pcVar7;
  int iVar8;
  byte bVar9;
  uint in_EAX;
  uint uVar10;
  uint uVar11;
  undefined4 unaff_EBX;
  undefined1 *puVar12;
  undefined4 unaff_ESI;
  undefined2 in_SS;
  uint uVar13;
  int unaff_retaddr;
  uint uVar4;
  
  *(undefined4 *)(unaff_retaddr + 0x14) = param_2;
  uVar10 = *(uint *)(unaff_retaddr + 0xc);
  *(undefined4 *)(unaff_retaddr + 0x18) = unaff_EBX;
  iVar5 = *(int *)(unaff_retaddr + 8);
  uVar13 = *(uint *)(unaff_retaddr + 0x14);
  if ((uVar13 & 0x40) == 0) {
    *(int *)(unaff_retaddr + 0x18) = *(int *)(unaff_retaddr + 0x18) + 0x7b51c57b;
    *(int *)(unaff_retaddr + 0x18) = *(int *)(unaff_retaddr + 0x18) + -0x7affff3e;
    return in_EAX & 0xffffff14;
  }
  *(undefined4 *)(unaff_retaddr + 0x14) = 0x6c9c0bea;
  *(undefined4 *)(unaff_retaddr + 0x10) = 0x1003a;
  *(uint *)(unaff_retaddr + 0xc) = in_EAX & 0xffffff14;
  *(undefined4 *)(unaff_retaddr + 0x14) = *(undefined4 *)(unaff_retaddr + 0x14);
  *(undefined4 *)(unaff_retaddr + 8) = unaff_ESI;
  *(undefined4 *)(unaff_retaddr + -8) = param_1;
  uVar11 = *(uint *)(unaff_retaddr + -8);
  *(undefined4 *)(unaff_retaddr + 0x14) = 0x5f0;
  *(byte *)(unaff_retaddr + 0x14) = *(byte *)(unaff_retaddr + 0x14) & 0xfe;
  puVar2 = (uint *)(unaff_retaddr + 0x14);
  uVar3 = *puVar2;
  uVar4 = *puVar2;
  *puVar2 = *puVar2 - 0x5f0;
  *(undefined4 **)(unaff_retaddr + -8) = &DAT_0051cbb8;
  *(undefined2 *)(unaff_retaddr + -0xc) = in_SS;
  *(uint *)(unaff_retaddr + -0xc) =
       (uint)((uVar13 & 0x4000) != 0) * 0x4000 | (uint)SBORROW4(uVar4,0x5f0) * 0x800 |
       (uint)((uVar13 & 0x400) != 0) * 0x400 | (uint)((uVar13 & 0x200) != 0) * 0x200 |
       (uint)((uVar13 & 0x100) != 0) * 0x100 | (uint)((int)*puVar2 < 0) * 0x80 |
       (uint)(*puVar2 == 0) * 0x40 | (uint)((uVar13 & 0x10) != 0) * 0x10 |
       (uint)((POPCOUNT(*puVar2 & 0xff) & 1U) == 0) * 4 | (uint)(uVar3 < 0x5f0) |
       (uint)((uVar13 & 0x200000) != 0) * 0x200000 | (uint)((uVar13 & 0x40000) != 0) * 0x40000;
  if ((*(uint *)(unaff_retaddr + -0xc) & 0x100) != 0) {
    uVar11 = 0x7be;
  }
  iVar8 = *(int *)(unaff_retaddr + -8);
  puVar12 = (undefined1 *)(unaff_retaddr + -4);
  if ((*(uint *)(unaff_retaddr + -0xc) & 1) == 0 && (*(uint *)(unaff_retaddr + -0xc) & 0x40) == 0) {
    uVar3 = *(uint *)(unaff_retaddr + 0x12);
    puVar2 = (uint *)(iVar8 + 0x7658909d);
    bVar9 = (byte)uVar11 & 0x1f;
    uVar13 = *puVar2;
    *puVar2 = *puVar2 << bVar9 | uVar10 >> 0x20 - bVar9;
    bVar6 = (uVar11 & 0x1f) != 0;
    pcVar1 = (char *)(iVar5 + 0x3016247c);
    *pcVar1 = *pcVar1 + (char)iVar8 +
              (!bVar6 && uVar3 < 0x30 || bVar6 && (int)(uVar13 << bVar9 - 1) < 0);
    if (*pcVar1 != '\0') {
      pcVar7 = (code *)swi(3);
      uVar10 = (*pcVar7)();
      return uVar10;
    }
    puVar12 = (undefined1 *)(unaff_retaddr + -5);
  }
  *(int *)(puVar12 + 0x1c) = *(int *)(puVar12 + 0x1c) + 0x4151c929;
  *(int *)(puVar12 + 0x1c) = *(int *)(puVar12 + 0x1c) + -0x40fffb3e;
  *(undefined4 *)(puVar12 + 0x18) = *(undefined4 *)(puVar12 + 0x20);
  return *(uint *)(puVar12 + 0x10);
}

