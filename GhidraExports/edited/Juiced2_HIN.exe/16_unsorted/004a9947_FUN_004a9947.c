// FUN_004a9947 at 004a9947

void FUN_004a9947(void)

{
  int in_EAX;
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  FUN_004c0b34();
  FUN_004c05fd();
  piVar2 = (int *)(in_EAX + 0x60);
  uVar3 = 0;
  if ((*(int *)(in_EAX + 100) - *piVar2) / 0x4c != 0) {
    iVar1 = 0;
    do {
      FUN_0049d8fa(*piVar2 + iVar1);
      uVar3 = uVar3 + 1;
      iVar1 = iVar1 + 0x4c;
    } while (uVar3 < (uint)((*(int *)(in_EAX + 100) - *piVar2) / 0x4c));
  }
  FUN_004c075f();
  FUN_004c068f();
  return;
}

