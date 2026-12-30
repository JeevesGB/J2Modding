// FUN_0048030b at 0048030b

void FUN_0048030b(void)

{
  uint *puVar1;
  int *in_EAX;
  int iVar2;
  int *unaff_EDI;
  
  iVar2 = *in_EAX;
  if (iVar2 != 0) {
    FUN_0056f0c0();
    if ((*(uint *)(*(int *)(*(int *)(iVar2 + 8) + 4) + iVar2 + 0xc) & 0x40000000) != 0) {
      FUN_0056f0d0();
      iVar2 = 0;
    }
    if (iVar2 != 0) {
      puVar1 = (uint *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 0xc + iVar2);
      LOCK();
      *puVar1 = *puVar1 | 0x8000000;
      UNLOCK();
    }
  }
  *unaff_EDI = iVar2;
  return;
}

