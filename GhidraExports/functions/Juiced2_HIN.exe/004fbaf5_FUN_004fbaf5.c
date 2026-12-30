// FUN_004fbaf5 at 004fbaf5

void FUN_004fbaf5(void)

{
  ushort uVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  undefined1 *puVar5;
  
  iVar2 = *(int *)(*(int *)((int)*(float *)(in_EAX + 8) * 0x80 + 0x18 + DAT_007992a4) + 8) * 0x78 +
          DAT_007992b8;
  iVar3 = *(int *)(iVar2 + 0x1c);
  if ((iVar3 < 0x20) || (0x37 < iVar3)) {
    iVar3 = (int)*(float *)(in_EAX + 0xc);
    if (iVar3 == 1) {
      puVar5 = (undefined1 *)0x24;
    }
    else if (iVar3 == 2) {
      puVar5 = (undefined1 *)0x25;
    }
    else if (iVar3 == 3) {
      puVar5 = (undefined1 *)0x26;
    }
    else {
      if (iVar3 != 4) goto LAB_004fbb7c;
      puVar5 = (undefined1 *)0x27;
    }
    FUN_004f1a45(iVar2 + 4,puVar5,0,DAT_0078f290);
  }
LAB_004fbb7c:
  iVar3 = *(int *)(*(int *)((int)*(float *)(in_EAX + 8) * 0x80 + 0x34 + DAT_007992a4) + 0x2a8);
  uVar1 = *(ushort *)(iVar3 + 0x122);
  if (uVar1 < 50000) {
    *(ushort *)(iVar3 + 0x122) = uVar1 + 1;
  }
  uVar4 = FUN_006bc496();
  if ((int)uVar4 == 1) {
    FUN_0040c113((int)*(float *)(in_EAX + 8));
  }
  return;
}

