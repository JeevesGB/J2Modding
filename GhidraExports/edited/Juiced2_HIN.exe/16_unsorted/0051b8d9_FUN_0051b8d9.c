// FUN_0051b8d9 at 0051b8d9

void FUN_0051b8d9(void)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  float10 extraout_ST0;
  undefined1 *puVar3;
  
  iVar1 = 0;
  iVar2 = DAT_0076c588;
  while( true ) {
    if (iVar2 == -3) {
      FUN_004320d2();
      return;
    }
    if (iVar2 == *(int *)(in_EAX + 0x18)) break;
    iVar2 = (&DAT_0076c590)[iVar1 * 2];
    iVar1 = iVar1 + 1;
  }
  puVar3 = (undefined1 *)(&DAT_0076c58c)[iVar1 * 2];
  if (puVar3 == (undefined1 *)0xfffffffd) {
    if (*(int *)(in_EAX + 0x18) == 0x13) {
      iVar2 = FUN_004f7741();
      if (iVar2 == 1) {
        puVar3 = (undefined1 *)0x17;
      }
      else if (iVar2 == 2) {
        puVar3 = (undefined1 *)0x15;
      }
      else {
        puVar3 = (undefined1 *)0x14;
      }
      FUN_004f1a45(in_EAX,puVar3,0,(float)extraout_ST0);
    }
    if (*(int *)(in_EAX + 0x18) != 0x15) {
      return;
    }
    puVar3 = (undefined1 *)0x16;
  }
  FUN_004f1a45(in_EAX,puVar3,0,DAT_0078f290);
  return;
}

