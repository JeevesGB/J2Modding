// FUN_005cc6f0 at 005cc6f0

void FUN_005cc6f0(void)

{
  int iVar1;
  int in_EAX;
  uint uVar2;
  int unaff_ESI;
  
  if (in_EAX != 0) {
    iVar1 = *(int *)(*(int *)(in_EAX + 8) + 4) + in_EAX;
    if ((*(uint *)(iVar1 + 0xc) & 0x40000000) != 0) {
      uVar2 = InterlockedDecrement((LONG *)(iVar1 + 0xc));
      if ((uVar2 & 0x3fff) == 0) {
        if (0x4000 < (uVar2 & 0x7ffc000)) {
          (**(code **)(*(int *)(iVar1 + 8) + 0xc))();
        }
        FUN_0056f130();
      }
      *(undefined4 *)(unaff_ESI + 4) = 0;
      return;
    }
    LOCK();
    *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) | 0x8000000;
    UNLOCK();
  }
  *(int *)(unaff_ESI + 4) = in_EAX;
  return;
}

