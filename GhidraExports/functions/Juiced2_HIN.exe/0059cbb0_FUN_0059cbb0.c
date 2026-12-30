// FUN_0059cbb0 at 0059cbb0

void FUN_0059cbb0(void)

{
  int *in_EAX;
  uint uVar1;
  int *piVar2;
  
  piVar2 = (int *)(*(int *)(*in_EAX + 4) + (int)in_EAX);
  uVar1 = InterlockedDecrement(piVar2 + 1);
  if ((uVar1 & 0x3fff) == 0) {
    if (0x4000 < (uVar1 & 0x7ffc000)) {
      (**(code **)(*piVar2 + 0xc))();
    }
    FUN_0056f130();
  }
  return;
}

