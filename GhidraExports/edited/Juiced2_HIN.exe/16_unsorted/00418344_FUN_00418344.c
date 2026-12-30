// FUN_00418344 at 00418344

void FUN_00418344(void)

{
  uint *puVar1;
  int in_EAX;
  int iVar2;
  int *unaff_EDI;
  
  iVar2 = *(int *)(in_EAX + 4);
  if (iVar2 != 0) {
    FUN_0056f0c0();
    if ((*(uint *)(*(int *)(*(int *)(iVar2 + 4) + 4) + iVar2 + 8) & 0x40000000) != 0) {
      FUN_0056f0d0();
      iVar2 = 0;
    }
    if (iVar2 != 0) {
      puVar1 = (uint *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2);
      LOCK();
      *puVar1 = *puVar1 | 0x8000000;
      UNLOCK();
    }
  }
  *unaff_EDI = iVar2;
  return;
}

