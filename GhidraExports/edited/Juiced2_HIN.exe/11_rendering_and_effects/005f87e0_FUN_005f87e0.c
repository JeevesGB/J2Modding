// FUN_005f87e0 at 005f87e0

void FUN_005f87e0(void)

{
  uint *puVar1;
  int *in_EAX;
  int iVar2;
  int iVar3;
  int *unaff_ESI;
  
  iVar3 = *in_EAX;
  if ((iVar3 == 0) ||
     (iVar2 = FUN_0056f040(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3), iVar2 == 0)) {
    iVar3 = 0;
  }
  if (iVar3 != 0) {
    iVar2 = *(int *)(*(int *)(iVar3 + 4) + 4);
    puVar1 = (uint *)(iVar2 + 8 + iVar3);
    if ((*(uint *)(iVar2 + 8 + iVar3) & 0x40000000) != 0) {
      FUN_0056cd30();
      *unaff_ESI = 0;
      return;
    }
    LOCK();
    *puVar1 = *puVar1 | 0x8000000;
    UNLOCK();
  }
  *unaff_ESI = iVar3;
  return;
}

