// FUN_006685b0 at 006685b0

void FUN_006685b0(void)

{
  undefined1 *puVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_EDI;
  
  iVar2 = *(int *)(in_EAX + 0xd0);
  puVar1 = (undefined1 *)(in_EAX + 0xd8 + unaff_EDI);
  *(undefined1 *)(in_EAX + 0xec) = *(undefined1 *)(in_EAX + 0xd4 + unaff_EDI);
  iVar3 = iVar2 + -1;
  *(undefined1 *)(in_EAX + 0xed) = *puVar1;
  if (unaff_EDI != iVar3) {
    iVar4 = in_EAX + 0x80 + iVar3 * 0x14;
    *(undefined4 *)(in_EAX + 0x80 + unaff_EDI * 0x14) =
         *(undefined4 *)(in_EAX + 0x80 + iVar3 * 0x14);
    iVar5 = in_EAX + 0x80 + unaff_EDI * 0x14;
    *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar4 + 4);
    *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar4 + 8);
    *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar4 + 0x10);
    *(undefined4 *)(in_EAX + 0xdc + unaff_EDI * 4) = *(undefined4 *)(in_EAX + 0xdc + iVar3 * 4);
    iVar4 = iVar3 * 0x10 + in_EAX;
    *(undefined4 *)(unaff_EDI * 0x10 + in_EAX) = *(undefined4 *)(iVar3 * 0x10 + in_EAX);
    iVar3 = unaff_EDI * 0x10 + in_EAX;
    *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(iVar4 + 4);
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar4 + 8);
    iVar3 = (iVar2 + 3) * 0x10;
    iVar4 = iVar3 + in_EAX;
    iVar5 = (unaff_EDI + 4) * 0x10;
    *(undefined4 *)(iVar5 + in_EAX) = *(undefined4 *)(iVar3 + in_EAX);
    iVar5 = iVar5 + in_EAX;
    *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar4 + 4);
    *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar4 + 8);
    *(undefined1 *)(in_EAX + 0xd4 + unaff_EDI) = *(undefined1 *)(iVar2 + 0xd3 + in_EAX);
    *puVar1 = *(undefined1 *)(iVar2 + 0xd7 + in_EAX);
  }
  *(int *)(in_EAX + 0xd0) = *(int *)(in_EAX + 0xd0) + -1;
  return;
}

