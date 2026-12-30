// FUN_00467d2e at 00467d2e

void FUN_00467d2e(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int unaff_ESI;
  
  puVar3 = (undefined4 *)(unaff_ESI + 0x214);
  iVar4 = 0x12;
  do {
    *puVar3 = 0;
    puVar3[2] = 0;
    puVar3[1] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3 = puVar3 + 6;
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  iVar4 = 199;
  puVar3 = (undefined4 *)(unaff_ESI + 0x3e0);
  do {
    *puVar3 = 0;
    puVar3 = puVar3 + 2;
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  puVar3 = (undefined4 *)(unaff_ESI + 0xa20);
  iVar4 = 599;
  do {
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3 = puVar3 + 6;
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  *(undefined4 *)(unaff_ESI + 0xa1c) = 0;
  FUN_0046835d("Factory");
  uVar2 = DAT_007733b4;
  *(undefined4 *)(unaff_ESI + 0x170) = 0x42c80000;
  *(undefined4 *)(unaff_ESI + 0x180) = 0x42c80000;
  uVar1 = DAT_007733b0;
  *(undefined4 *)(unaff_ESI + 400) = DAT_007733b0;
  *(undefined4 *)(unaff_ESI + 0x18c) = uVar1;
  uVar1 = DAT_0079695c;
  *(undefined4 *)(unaff_ESI + 0x168) = 0x3e99999a;
  *(undefined4 *)(unaff_ESI + 0x1a0) = 0x40a00000;
  *(undefined4 *)(unaff_ESI + 0x194) = uVar1;
  uVar1 = DAT_00769574;
  *(undefined4 *)(unaff_ESI + 0x178) = 0x447a0000;
  *(undefined4 *)(unaff_ESI + 0x188) = 0x447a0000;
  *(undefined4 *)(unaff_ESI + 0x198) = 0x447a0000;
  *(undefined4 *)(unaff_ESI + 0x1a8) = 0x44fa0000;
  *(undefined4 *)(unaff_ESI + 0x174) = uVar2;
  *(undefined4 *)(unaff_ESI + 0x17c) = 0x44fa0000;
  *(undefined4 *)(unaff_ESI + 0x184) = uVar2;
  *(undefined4 *)(unaff_ESI + 0x19c) = uVar1;
  *(undefined4 *)(unaff_ESI + 0x1ac) = 0x447a0000;
  *(undefined4 *)(unaff_ESI + 0x16c) = 0x3f000000;
  *(undefined4 *)(unaff_ESI + 0x1a4) = 0x40400000;
  *(undefined4 *)(unaff_ESI + 0x1b0) = 0x40400000;
  *(undefined4 *)(unaff_ESI + 0x1b4) = 0x40200000;
  *(undefined4 *)(unaff_ESI + 0x1b8) = 0x40000000;
  *(undefined4 *)(unaff_ESI + 0x1bc) = 0x3fc00000;
  *(undefined4 *)(unaff_ESI + 0x1c0) = 0x3f800000;
  *(undefined4 *)(unaff_ESI + 0x1c4) = 0x3f000000;
  *(undefined4 *)(unaff_ESI + 0x1c8) = 0x40400000;
  *(undefined4 *)(unaff_ESI + 0x1cc) = 0x40200000;
  *(undefined4 *)(unaff_ESI + 0x1d0) = 0x40000000;
  *(undefined4 *)(unaff_ESI + 0x1d4) = 0x3fc00000;
  *(undefined4 *)(unaff_ESI + 0x1d8) = 0x3f800000;
  *(undefined4 *)(unaff_ESI + 0x1dc) = 0x40400000;
  *(undefined4 *)(unaff_ESI + 0x1e0) = 0x40200000;
  *(undefined4 *)(unaff_ESI + 0x1e4) = 0x40000000;
  *(undefined4 *)(unaff_ESI + 0x1e8) = 0x3fc00000;
  puVar3 = (undefined4 *)(unaff_ESI + 0x1ec);
  for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  return;
}

