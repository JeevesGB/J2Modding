// FUN_004fbd41 at 004fbd41

void FUN_004fbd41(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int unaff_ESI;
  undefined1 *puVar4;
  
  iVar2 = *(int *)(*(int *)((int)*(float *)(unaff_ESI + 8) * 0x80 + 0x18 + DAT_007992a4) + 8) * 0x78
          + DAT_007992b8;
  iVar3 = *(int *)(iVar2 + 0x1c);
  if ((iVar3 < 0x20) || (0x37 < iVar3)) {
    iVar3 = (int)*(float *)(unaff_ESI + 0xc);
    if (iVar3 == 1) {
      puVar4 = (undefined1 *)0x24;
    }
    else if (iVar3 == 2) {
      puVar4 = (undefined1 *)0x25;
    }
    else if (iVar3 == 3) {
      puVar4 = (undefined1 *)0x26;
    }
    else {
      if (iVar3 != 4) goto LAB_004fbdc5;
      puVar4 = (undefined1 *)0x27;
    }
    FUN_004f1a45(iVar2 + 4,puVar4,0,DAT_0078f290);
  }
LAB_004fbdc5:
  iVar3 = *(int *)(*(int *)((int)*(float *)(unaff_ESI + 8) * 0x80 + 0x34 + DAT_007992a4) + 0x2a8);
  uVar1 = *(ushort *)(iVar3 + 0x122);
  if (uVar1 < 50000) {
    *(ushort *)(iVar3 + 0x122) = uVar1 + 1;
  }
  return;
}

