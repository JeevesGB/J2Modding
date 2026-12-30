// FUN_0057c8d0 at 0057c8d0

void FUN_0057c8d0(void)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int *in_EAX;
  int *unaff_EDI;
  
  iVar2 = *in_EAX;
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
    if (iVar2 != 0) {
      iVar3 = *(int *)(*(int *)(iVar2 + 4) + 4);
      puVar1 = (uint *)(iVar3 + 8 + iVar2);
      if ((*(uint *)(iVar3 + 8 + iVar2) & 0x40000000) != 0) {
        FUN_0056cd30();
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

