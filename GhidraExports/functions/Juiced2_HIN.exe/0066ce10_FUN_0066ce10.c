// FUN_0066ce10 at 0066ce10

void FUN_0066ce10(void)

{
  uint *lpAddend;
  int *in_EAX;
  uint uVar1;
  undefined4 *unaff_ESI;
  
  if (in_EAX != (int *)0x0) {
    lpAddend = (uint *)(in_EAX + 1);
    if ((in_EAX[1] & 0x40000000U) != 0) {
      uVar1 = InterlockedDecrement((LONG *)lpAddend);
      if ((uVar1 & 0x3fff) == 0) {
        if (0x4000 < (uVar1 & 0x7ffc000)) {
          (**(code **)(*in_EAX + 0xc))();
        }
        FUN_0056f130();
      }
      *unaff_ESI = 0;
      return;
    }
    LOCK();
    *lpAddend = *lpAddend | 0x8000000;
    UNLOCK();
  }
  *unaff_ESI = in_EAX;
  return;
}

