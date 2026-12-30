// FUN_00609cf0 at 00609cf0

void FUN_00609cf0(int *param_1)

{
  uint uVar1;
  int *unaff_ESI;
  int *piVar2;
  
  *unaff_ESI = 0;
  piVar2 = (int *)*param_1;
  if (piVar2 != (int *)0x0) {
    InterlockedIncrement((LONG *)(*(int *)(*piVar2 + 4) + 4 + (int)piVar2));
    piVar2 = (int *)*unaff_ESI;
    *unaff_ESI = *param_1;
    if (piVar2 != (int *)0x0) {
      piVar2 = (int *)(*(int *)(*piVar2 + 4) + (int)piVar2);
      uVar1 = InterlockedDecrement(piVar2 + 1);
      if ((uVar1 & 0x3fff) == 0) {
        if (0x4000 < (uVar1 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  unaff_ESI[1] = param_1[1];
  *(int *)(*unaff_ESI + 0xc) = *(int *)(*unaff_ESI + 0xc) + 1;
  return;
}

