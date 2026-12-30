// FUN_00904f16 at 00904f16

void FUN_00904f16(void)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    iVar1 = FUN_0090455b(iVar1);
    if (iVar1 == 0) {
      return;
    }
  } while ((*(byte *)(iVar1 + 0x2a) & 1) == 0);
  return;
}

