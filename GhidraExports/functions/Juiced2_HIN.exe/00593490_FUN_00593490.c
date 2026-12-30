// FUN_00593490 at 00593490

void FUN_00593490(void)

{
  int *piVar1;
  uint uVar2;
  int *unaff_ESI;
  
  unaff_ESI[5] = (int)jet::Network::User::vftable;
  piVar1 = (int *)*unaff_ESI;
  if (piVar1 != (int *)0x0) {
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *unaff_ESI = 0;
  }
  return;
}

