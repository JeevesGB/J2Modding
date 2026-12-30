// FUN_005b9870 at 005b9870

/* WARNING: Removing unreachable block (ram,0x005b988a) */
/* WARNING: Removing unreachable block (ram,0x005b98ab) */
/* WARNING: Removing unreachable block (ram,0x005b98b7) */
/* WARNING: Removing unreachable block (ram,0x005b98c0) */

void FUN_005b9870(void)

{
  undefined4 uVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  int unaff_ESI;
  undefined4 *puVar6;
  
  puVar6 = (undefined4 *)(unaff_ESI + 0x88);
  for (iVar4 = 0x100; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  *(undefined4 *)(unaff_ESI + 0x488) = 0;
  uVar1 = DAT_0078baf0;
  *(undefined4 *)(unaff_ESI + 0x40) = DAT_00796810;
  *(undefined4 *)(unaff_ESI + 0x44) = 0x40a00000;
  *(undefined4 *)(unaff_ESI + 0x48) = DAT_0078a070;
  *(undefined4 *)(unaff_ESI + 100) = uVar1;
  *(undefined4 *)(unaff_ESI + 0x4c) = 0x3ee66666;
  *(undefined4 *)(unaff_ESI + 0x68) = 0x42c80000;
  *(undefined4 *)(unaff_ESI + 0x50) = 0x3ef5c28f;
  uVar1 = DAT_007967f8;
  *(undefined4 *)(unaff_ESI + 0x6c) = 0x3f800000;
  *(undefined4 *)(unaff_ESI + 0x70) = 0x3f800000;
  *(undefined4 *)(unaff_ESI + 0x54) = uVar1;
  *(undefined4 *)(unaff_ESI + 0x58) = uVar1;
  *(undefined4 *)(unaff_ESI + 0x74) = 0x3e19999a;
  uVar1 = DAT_0078baec;
  *(undefined4 *)(unaff_ESI + 0x5c) = 0x3f4ccccd;
  *(undefined4 *)(unaff_ESI + 0x78) = uVar1;
  *(undefined4 *)(unaff_ESI + 0x60) = 0;
  *(undefined4 *)(unaff_ESI + 0x7c) = 0x3f000000;
  *(undefined4 *)(unaff_ESI + 0x80) = 0x3f000000;
  *(undefined4 *)(unaff_ESI + 0x84) = 0;
  uVar3 = 0;
  puVar5 = (undefined1 *)(unaff_ESI + 0x89);
  do {
    uVar2 = (undefined1)uVar3;
    puVar5[1] = uVar2;
    *puVar5 = uVar2;
    puVar5[-1] = uVar2;
    uVar3 = uVar3 + 1;
    puVar5 = puVar5 + 4;
  } while (uVar3 < 0x100);
  return;
}

