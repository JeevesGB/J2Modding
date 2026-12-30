// FUN_0056f5e0 at 0056f5e0

void FUN_0056f5e0(void)

{
  int iVar1;
  int *in_EAX;
  uint uVar2;
  int *unaff_ESI;
  int *piVar3;
  
  *unaff_ESI = 0;
  piVar3 = (int *)*in_EAX;
  if (piVar3 != (int *)0x0) {
    InterlockedIncrement((LONG *)(*(int *)(*piVar3 + 4) + 4 + (int)piVar3));
    piVar3 = (int *)*unaff_ESI;
    *unaff_ESI = *in_EAX;
    if (piVar3 != (int *)0x0) {
      piVar3 = (int *)(*(int *)(*piVar3 + 4) + (int)piVar3);
      uVar2 = InterlockedDecrement(piVar3 + 1);
      if ((uVar2 & 0x3fff) == 0) {
        if (0x4000 < (uVar2 & 0x7ffc000)) {
          (**(code **)(*piVar3 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  iVar1 = *unaff_ESI;
  piVar3 = (int *)(iVar1 + 0xc);
  *piVar3 = *piVar3 + 1;
  unaff_ESI[1] = *(int *)(iVar1 + 4);
  return;
}

