// FUN_00654650 at 00654650

void FUN_00654650(int param_1)

{
  uint uVar1;
  int *unaff_ESI;
  int *piVar2;
  
  piVar2 = (int *)0x0;
  if (*unaff_ESI != 0) {
    InterlockedIncrement((LONG *)(*unaff_ESI + 4));
    piVar2 = (int *)*unaff_ESI;
  }
  FUN_0066d190((int *)(param_1 + 0x5c));
  if (piVar2 != (int *)0x0) {
    uVar1 = InterlockedDecrement(piVar2 + 1);
    if ((uVar1 & 0x3fff) == 0) {
      if (0x4000 < (uVar1 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  *(undefined4 *)(param_1 + 0x90) = 0;
  return;
}

