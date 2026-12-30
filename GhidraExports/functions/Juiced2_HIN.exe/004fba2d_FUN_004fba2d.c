// FUN_004fba2d at 004fba2d

void FUN_004fba2d(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int unaff_ESI;
  undefined1 *puVar4;
  
  FUN_004f5cbc((int *)(DAT_007992b0 + 4));
  iVar2 = *(int *)(*(int *)((int)*(float *)(unaff_ESI + 8) * 0x80 + 0x18 + DAT_007992a4) + 8) * 0x78
          + DAT_007992b8;
  iVar3 = *(int *)(iVar2 + 0x1c);
  if ((iVar3 < 0x20) || (0x37 < iVar3)) {
    iVar3 = (int)*(float *)(unaff_ESI + 0xc);
    if (iVar3 == 1) {
      puVar4 = (undefined1 *)0x2c;
    }
    else if (iVar3 == 2) {
      puVar4 = (undefined1 *)0x2d;
    }
    else if (iVar3 == 3) {
      puVar4 = (undefined1 *)0x2e;
    }
    else {
      if (iVar3 != 4) goto LAB_004fbac2;
      puVar4 = (undefined1 *)0x2f;
    }
    FUN_004f1a45(iVar2 + 4,puVar4,0,DAT_0078f290);
  }
LAB_004fbac2:
  iVar3 = *(int *)(*(int *)((int)*(float *)(unaff_ESI + 8) * 0x80 + 0x34 + DAT_007992a4) + 0x2a8);
  uVar1 = *(ushort *)(iVar3 + 0x122);
  if (uVar1 < 50000) {
    *(ushort *)(iVar3 + 0x122) = uVar1 + 3;
  }
  return;
}

