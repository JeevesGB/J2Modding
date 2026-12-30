// FUN_00426499 at 00426499

void FUN_00426499(void)

{
  undefined4 uVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  void *this;
  int iVar5;
  uint uVar6;
  int unaff_ESI;
  
  *(uint *)(unaff_ESI + 0xdc) = *(uint *)(unaff_ESI + 0xdc) & 0xfffffffc;
  *(undefined4 *)(unaff_ESI + 0xa0) = 0;
  *(undefined4 *)(unaff_ESI + 0xd8) = 1;
  *(undefined4 *)(unaff_ESI + 0xbc) = 10;
  *(uint *)(unaff_ESI + 0x100) = *(uint *)(unaff_ESI + 0x100) & 0xfffff3ff | 0x3ff;
  *(undefined4 *)(unaff_ESI + 0x120) = 0;
  *(undefined4 *)(unaff_ESI + 0xb4) = 0;
  *(uint *)(unaff_ESI + 0xd4) = *(uint *)(unaff_ESI + 0xd4) & 0xffffff3f | 0x10;
  *(undefined4 *)(unaff_ESI + 0x38) = 0;
  *(undefined4 *)(unaff_ESI + 0x34) = 0;
  *(undefined4 *)(unaff_ESI + 0x30) = 0;
  *(undefined4 *)(unaff_ESI + 0x20) = 0;
  *(undefined4 *)(unaff_ESI + 0x24) = *(undefined4 *)(unaff_ESI + 0x34);
  iVar5 = DAT_007a08e8;
  *(undefined4 *)(unaff_ESI + 0x28) = *(undefined4 *)(unaff_ESI + 0x38);
  *(undefined4 *)(unaff_ESI + 0x48) = 0;
  *(undefined4 *)(unaff_ESI + 0x44) = 0;
  *(undefined4 *)(unaff_ESI + 0x40) = 0;
  *(undefined4 *)(unaff_ESI + 0x58) = 0;
  *(undefined4 *)(unaff_ESI + 0x54) = 0;
  *(undefined4 *)(unaff_ESI + 0x50) = 0;
  *(undefined4 *)(unaff_ESI + 0x68) = 0;
  *(undefined4 *)(unaff_ESI + 100) = 0;
  *(undefined4 *)(unaff_ESI + 0x60) = 0;
  *(undefined4 *)(unaff_ESI + 0x70) = 0;
  *(undefined4 *)(unaff_ESI + 0x74) = 0;
  *(undefined4 *)(unaff_ESI + 0x78) = 0;
  *(undefined4 *)(unaff_ESI + 0x7c) = 0;
  *(undefined4 *)(unaff_ESI + 0x80) = 0;
  *(undefined4 *)(unaff_ESI + 0x84) = 0;
  *(undefined4 *)(unaff_ESI + 0x88) = 0;
  *(undefined4 *)(unaff_ESI + 0x8c) = 0;
  *(undefined4 *)(unaff_ESI + 0x90) = 0;
  *(undefined4 *)(unaff_ESI + 0x94) = 0x3f800000;
  *(undefined4 *)(unaff_ESI + 0x98) = 0;
  *(undefined4 *)(unaff_ESI + 0x9c) = 0;
  *(undefined4 *)(unaff_ESI + 0xa0) = 0;
  *(undefined4 *)(unaff_ESI + 0xa4) = 0;
  *(undefined4 *)(unaff_ESI + 0xa8) = 0;
  *(undefined4 *)(unaff_ESI + 0xb0) = 0;
  *(undefined4 *)(unaff_ESI + 0xb8) = 0;
  *(undefined4 *)(unaff_ESI + 0xc0) = 0;
  *(undefined4 *)(unaff_ESI + 0xf4) = 0;
  *(undefined4 *)(unaff_ESI + 0xf8) = 0;
  *(undefined4 *)(unaff_ESI + 0x118) = 0;
  *(undefined4 *)(unaff_ESI + 0x11c) = 0;
  *(undefined4 *)(unaff_ESI + 0xfc) = 0;
  *(undefined4 *)(unaff_ESI + 0xe0) = 0;
  pvVar3 = DAT_007992a4;
  if (*(int *)(iVar5 + 0x3ac) == 0) {
    iVar4 = FUN_004f61f2((int)DAT_007992a4);
    if (iVar4 == 0) {
      *(undefined4 *)(unaff_ESI + 0xc0) = *(undefined4 *)((int)pvVar3 + 0x34);
      *(undefined4 *)(*(int *)(iVar5 + 0x3a4) + 0x748) = *(undefined4 *)((int)pvVar3 + 0x34);
      *(int *)(*(int *)(iVar5 + 0x3a4) + 0x680) =
           *(int *)(*(int *)((int)pvVar3 + 0x18) + 8) * 0x78 + 4 + DAT_007992b8;
      goto LAB_004266e4;
    }
    iVar4 = FUN_004f6235(pvVar3,0);
    *(undefined4 *)(unaff_ESI + 0xc0) = *(undefined4 *)(iVar4 + 0x2c);
    iVar4 = FUN_004f6235(this,0);
    *(undefined4 *)(*(int *)(iVar5 + 0x3a4) + 0x748) = *(undefined4 *)(iVar4 + 0x2c);
    iVar4 = FUN_004f6235(pvVar3,0);
    iVar4 = *(int *)(*(int *)(iVar4 + 0x10) + 8) * 0x78 + 4 + DAT_007992b8;
    iVar5 = *(int *)(iVar5 + 0x3a4);
  }
  else {
    iVar4 = (**(code **)(**(int **)(iVar5 + 0x3dc) + 0x54))();
    iVar5 = DAT_007a08e8;
    pvVar3 = DAT_007992a4;
    iVar4 = *(int *)(iVar4 + 0x18) * 0x80;
    uVar1 = *(undefined4 *)((int)DAT_007992a4 + iVar4 + 0x34);
    *(undefined4 *)(unaff_ESI + 0xc0) = uVar1;
    *(undefined4 *)(*(int *)(iVar5 + 0x3a4) + 0x748) = uVar1;
    iVar4 = *(int *)(*(int *)((int)pvVar3 + iVar4 + 0x18) + 8) * 0x78 + 4 + DAT_007992b8;
    iVar5 = *(int *)(iVar5 + 0x3a4);
  }
  *(int *)(iVar5 + 0x680) = iVar4;
LAB_004266e4:
  FUN_00428a3f();
  FUN_00428a80();
  piVar2 = *(int **)(DAT_007a08e8 + 0x364);
  if (piVar2 != (int *)0x0) {
    iVar5 = *piVar2;
    uVar6 = 0;
    if (piVar2[1] - iVar5 >> 2 != 0) {
      do {
        *(undefined4 *)(*(int *)(iVar5 + uVar6 * 4) + 0x94) = 0;
        iVar5 = *piVar2;
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)(piVar2[1] - iVar5 >> 2));
    }
  }
  *(undefined4 *)(unaff_ESI + 200) = *(undefined4 *)(unaff_ESI + 0xc4);
  return;
}

