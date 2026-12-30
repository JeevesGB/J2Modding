// FUN_004933f6 at 004933f6

void FUN_004933f6(void)

{
  int in_EAX;
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(in_EAX + 0x58) != 0) {
    iVar1 = 0;
    do {
      *(undefined4 *)(iVar1 + 4 + *(int *)(in_EAX + 0x54)) = 0;
      *(undefined4 *)(iVar1 + 8 + *(int *)(in_EAX + 0x54)) = 0xffffffff;
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + 0xc;
    } while (uVar2 < *(uint *)(in_EAX + 0x58));
  }
  return;
}

