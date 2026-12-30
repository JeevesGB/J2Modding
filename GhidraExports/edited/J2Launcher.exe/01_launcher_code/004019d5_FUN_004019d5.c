// FUN_004019d5 at 004019d5

uint FUN_004019d5(void)

{
  uint in_EAX;
  BOOL BVar1;
  uint uVar2;
  code *unaff_EDI;
  
  BVar1 = SetEvent(*(HANDLE *)((in_EAX & 0xffffff14) + 0x10));
  if (BVar1 != 0) {
    uVar2 = FUN_004019fd();
    return uVar2;
  }
  uVar2 = (*unaff_EDI)();
  if (uVar2 == 0) {
    uVar2 = 0x507;
  }
  else if ((int)uVar2 < 1) {
    return uVar2;
  }
  return uVar2 & 0xffff | 0x80070000;
}

