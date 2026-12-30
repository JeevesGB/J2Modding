// FUN_004f6fa0 at 004f6fa0

void FUN_004f6fa0(void)

{
  int in_EAX;
  undefined4 *puVar1;
  int iVar2;
  
  *(undefined4 *)(in_EAX + 0x1c) = 0;
  puVar1 = (undefined4 *)(in_EAX + 0x140);
  iVar2 = 8;
  do {
    puVar1[-0x48] = 0;
    *puVar1 = 0;
    puVar1[-0x44] = 0;
    puVar1[4] = 0;
    puVar1 = puVar1 + 9;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

