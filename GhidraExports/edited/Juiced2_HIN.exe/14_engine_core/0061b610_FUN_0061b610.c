// FUN_0061b610 at 0061b610

void FUN_0061b610(void)

{
  int *piVar1;
  int *in_EAX;
  uint uVar2;
  undefined4 *unaff_ESI;
  
  if (in_EAX != (int *)0x0) {
    piVar1 = (int *)(*(int *)(*in_EAX + 4) + (int)in_EAX);
    if ((piVar1[1] & 0x40000000U) != 0) {
      uVar2 = InterlockedDecrement(piVar1 + 1);
      if ((uVar2 & 0x3fff) == 0) {
        if (0x4000 < (uVar2 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
      *unaff_ESI = 0;
      return;
    }
    LOCK();
    piVar1[1] = piVar1[1] | 0x8000000;
    UNLOCK();
  }
  *unaff_ESI = in_EAX;
  return;
}

