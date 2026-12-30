// FUN_00574f80 at 00574f80

void FUN_00574f80(void)

{
  int iVar1;
  int *in_EAX;
  int *unaff_EDI;
  
  iVar1 = *in_EAX;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + 4));
    if (iVar1 != 0) {
      if ((*(uint *)(iVar1 + 4) & 0x40000000) != 0) {
        FUN_005a0220();
        *unaff_EDI = 0;
        return;
      }
      LOCK();
      *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) | 0x8000000;
      UNLOCK();
    }
  }
  *unaff_EDI = iVar1;
  return;
}

