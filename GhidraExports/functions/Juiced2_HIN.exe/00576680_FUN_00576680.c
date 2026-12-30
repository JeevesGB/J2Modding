// FUN_00576680 at 00576680

void FUN_00576680(void)

{
  int iVar1;
  int in_EAX;
  uint uVar2;
  int *unaff_ESI;
  
  if (in_EAX != 0) {
    iVar1 = *(int *)(*(int *)(in_EAX + 4) + 4) + in_EAX;
    if ((*(uint *)(iVar1 + 8) & 0x40000000) != 0) {
      uVar2 = InterlockedDecrement((LONG *)(iVar1 + 8));
      if ((uVar2 & 0x3fff) == 0) {
        if (0x4000 < (uVar2 & 0x7ffc000)) {
          (**(code **)(*(int *)(iVar1 + 4) + 0xc))();
        }
        FUN_0056f130();
      }
      *unaff_ESI = 0;
      return;
    }
    LOCK();
    *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 0x8000000;
    UNLOCK();
  }
  *unaff_ESI = in_EAX;
  return;
}

