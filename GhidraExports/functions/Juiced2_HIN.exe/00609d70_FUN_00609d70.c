// FUN_00609d70 at 00609d70

void FUN_00609d70(void)

{
  uint uVar1;
  int *unaff_ESI;
  int *piVar2;
  
  *(int *)(*unaff_ESI + 0xc) = *(int *)(*unaff_ESI + 0xc) + -1;
  piVar2 = (int *)*unaff_ESI;
  if (piVar2 != (int *)0x0) {
    piVar2 = (int *)(*(int *)(*piVar2 + 4) + (int)piVar2);
    uVar1 = InterlockedDecrement(piVar2 + 1);
    if ((uVar1 & 0x3fff) == 0) {
      if (0x4000 < (uVar1 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    *unaff_ESI = 0;
  }
  return;
}

