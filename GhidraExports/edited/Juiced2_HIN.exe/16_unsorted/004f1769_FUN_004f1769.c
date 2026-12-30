// FUN_004f1769 at 004f1769

void FUN_004f1769(void)

{
  int iVar1;
  int in_EAX;
  uint uVar2;
  undefined1 *puVar3;
  
  *(float *)(in_EAX + 0x1c) =
       *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + *(float *)(in_EAX + 0x1c);
  uVar2 = FUN_004f1d55();
  if (uVar2 == 0) {
    return;
  }
  if (*(int *)(DAT_007a08e8 + 0x41c) == 4) {
    puVar3 = (undefined1 *)0x1c;
    goto LAB_004f17ea;
  }
  iVar1 = *(int *)(in_EAX + 0x18);
  if (0x27 < iVar1) {
    if (iVar1 < 0x30) {
      puVar3 = (undefined1 *)0x1f;
      goto LAB_004f17ea;
    }
    if (iVar1 < 0x38) {
      puVar3 = (undefined1 *)0x1e;
      goto LAB_004f17ea;
    }
  }
  puVar3 = (undefined1 *)0x1d;
LAB_004f17ea:
  FUN_004f1a45(in_EAX,puVar3,0,DAT_0078f290);
  return;
}

