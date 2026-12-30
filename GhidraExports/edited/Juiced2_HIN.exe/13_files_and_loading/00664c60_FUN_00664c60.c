// FUN_00664c60 at 00664c60

void FUN_00664c60(void)

{
  int *piVar1;
  uint uVar2;
  undefined4 *unaff_ESI;
  
  piVar1 = (int *)unaff_ESI[2];
  if (piVar1 != (int *)0x0) {
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    unaff_ESI[2] = 0;
  }
  *unaff_ESI = IJETParseCallback::vftable;
  return;
}

