// FUN_005726b0 at 005726b0

void FUN_005726b0(void)

{
  int iVar1;
  byte bVar2;
  int in_EAX;
  
  iVar1 = *(int *)(in_EAX + 0x8c);
  if ((iVar1 == 0) && (*(int *)(in_EAX + 0x94) != 0)) {
    bVar2 = 1;
  }
  else {
    bVar2 = 0;
  }
  *(uint *)(in_EAX + 0x7c) = (uint)bVar2;
  if ((iVar1 == 0) && (*(int *)(in_EAX + 0x94) != 0)) {
    bVar2 = 1;
  }
  else {
    bVar2 = 0;
  }
  *(uint *)(in_EAX + 0x80) = (uint)bVar2;
  if ((iVar1 == 0) && (*(int *)(in_EAX + 0x94) != 0)) {
    *(undefined4 *)(in_EAX + 0x84) = 1;
    return;
  }
  *(undefined4 *)(in_EAX + 0x84) = 0;
  return;
}

