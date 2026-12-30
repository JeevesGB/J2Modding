// FUN_00414d1c at 00414d1c

void FUN_00414d1c(void)

{
  int in_EAX;
  undefined4 *puVar1;
  int iVar2;
  
  *(undefined4 *)(in_EAX + 0x660) = *(undefined4 *)(in_EAX + 0x65c);
  *(undefined4 *)(in_EAX + 0x658) = 0;
  *(undefined4 *)(in_EAX + 0x580) = 0;
  *(undefined4 *)(in_EAX + 0x57c) = 0;
  *(undefined4 *)(in_EAX + 0x588) = 0;
  *(undefined4 *)(in_EAX + 0x814) = 0;
  *(undefined4 *)(in_EAX + 0x578) = 0;
  *(undefined4 *)(in_EAX + 0x574) = 0;
  *(undefined4 *)(in_EAX + 0x58c) = 0;
  *(undefined4 *)(in_EAX + 0x590) = 0;
  puVar1 = (undefined4 *)(in_EAX + 0x5d8);
  iVar2 = 8;
  do {
    puVar1[-0x10] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = (undefined4 *)(in_EAX + 0x5f8);
  iVar2 = 8;
  do {
    puVar1[-0x10] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_00414d90(in_EAX);
  return;
}

