// FUN_0041f17d at 0041f17d

/* WARNING: Unable to track spacebase fully for stack */

uint FUN_0041f17d(void)

{
  uint uVar1;
  byte bVar2;
  char in_AL;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  byte bVar8;
  undefined4 uVar9;
  char *pcVar10;
  int unaff_EBP;
  int unaff_retaddr;
  char cVar7;
  
  *(undefined4 *)(unaff_retaddr + -4) = 0xdfad0075;
  uVar5 = *(undefined4 *)(unaff_retaddr + -4);
  *(char *)(unaff_EBP + 0x15) = *(char *)(unaff_EBP + 0x15) + in_AL;
  *(char *)(unaff_EBP + 0x3e005009) = *(char *)(unaff_EBP + 0x3e005009) + (char)((uint)uVar5 >> 8);
  pcVar10 = *(char **)(unaff_retaddr + 0x11);
  uVar9 = *(undefined4 *)(unaff_retaddr + 0x15);
  uVar5 = *(undefined4 *)(unaff_retaddr + 0x19);
  pbVar3 = *(byte **)(unaff_retaddr + 0x1d);
  cVar7 = (char)((uint)uVar5 >> 8);
  pbVar3[-0x7e] = pbVar3[-0x7e] + cVar7;
  *(undefined4 *)(unaff_retaddr + 0x1d) = 0x614ff800;
  bVar8 = (byte)uVar9;
  cVar7 = cVar7 + bVar8;
  pbVar6 = (byte *)CONCAT22((short)((uint)uVar5 >> 0x10),CONCAT11(cVar7,(byte)uVar5));
  *pbVar3 = *pbVar3 | bVar8;
  piRam4fa8007c = *(int **)(unaff_retaddr + 0x1d);
  pcVar10[-0x65ffb7c7] = pcVar10[-0x65ffb7c7] + cVar7;
  iVar4 = (int)((longlong)*piRam4fa8007c * 0x68a268);
  *(char *)((iVar4 + 0xa005023 + (uint)((longlong)iVar4 != (longlong)*piRam4fa8007c * 0x68a268)) * 2
           + 0x15) = (char)((uint)uVar9 >> 8);
  bVar2 = (byte)uVar5 & 7;
  *pbVar6 = *pbVar6 >> bVar2 | *pbVar6 << 8 - bVar2;
  uVar1 = *(uint *)(unaff_retaddr + 0x21);
  pcVar10[0x130049ff] = pcVar10[0x130049ff] + (char)uVar1;
  *pcVar10 = *pcVar10 + bVar8;
  return uVar1 ^ 0x48;
}

