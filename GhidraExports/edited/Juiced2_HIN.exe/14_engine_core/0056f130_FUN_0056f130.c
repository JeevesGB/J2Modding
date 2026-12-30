// FUN_0056f130 at 0056f130

uint FUN_0056f130(void)

{
  uint *Addend;
  code *pcVar1;
  LONG LVar2;
  uint uVar3;
  int *unaff_EDI;
  
  Addend = (uint *)(unaff_EDI + 1);
  LVar2 = InterlockedExchangeAdd((LONG *)Addend,-0x4000);
  uVar3 = LVar2 - 0x4000U >> 0xe & 0x1fff;
  if (uVar3 != 0) {
    return uVar3;
  }
  if ((LVar2 - 0x4000U & 0x3fff) == 0) {
    uVar3 = *Addend;
    pcVar1 = *(code **)(*unaff_EDI + 8);
    *Addend = 0xd0d0d0d0;
    (*pcVar1)(~(uVar3 >> 0x1f) & 1);
  }
  return 0;
}

