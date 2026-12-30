// FUN_00639190 at 00639190

void FUN_00639190(void)

{
  int *in_EAX;
  uint uVar1;
  undefined4 *unaff_ESI;
  int *piVar2;
  
  unaff_ESI[1] = 0x4001;
  *unaff_ESI = CDummyAsyncFileLoader::vftable;
  unaff_ESI[2] = 0;
  piVar2 = (int *)*in_EAX;
  if (piVar2 != (int *)unaff_ESI[2]) {
    if (piVar2 != (int *)0x0) {
      InterlockedIncrement((LONG *)(*(int *)(*piVar2 + 4) + 4 + (int)piVar2));
    }
    piVar2 = (int *)unaff_ESI[2];
    unaff_ESI[2] = *in_EAX;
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
  return;
}

