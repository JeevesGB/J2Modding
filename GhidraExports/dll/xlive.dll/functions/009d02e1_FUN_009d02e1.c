// FUN_009d02e1 at 009d02e1

int FUN_009d02e1(void)

{
  int iVar1;
  
  if (DAT_00abe9e0 == 0) {
    iVar1 = FUN_0093b5fb(L"sharedres://LiveAddressStrings.xus",&DAT_00abe9e0);
    if (iVar1 < 0) {
      return 0;
    }
  }
  return DAT_00abe9e0;
}

