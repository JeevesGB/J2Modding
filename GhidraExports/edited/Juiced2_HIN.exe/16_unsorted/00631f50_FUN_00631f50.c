// FUN_00631f50 at 00631f50

void FUN_00631f50(void)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int in_EAX;
  int *unaff_EDI;
  
  iVar2 = *(int *)(in_EAX + 4);
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 0xc + iVar2));
    if (iVar2 != 0) {
      iVar3 = *(int *)(*(int *)(iVar2 + 8) + 4);
      puVar1 = (uint *)(iVar3 + 0xc + iVar2);
      if ((*(uint *)(iVar3 + 0xc + iVar2) & 0x40000000) != 0) {
        FUN_0059cbf0();
        *unaff_EDI = 0;
        return;
      }
      LOCK();
      *puVar1 = *puVar1 | 0x8000000;
      UNLOCK();
    }
  }
  *unaff_EDI = iVar2;
  return;
}

