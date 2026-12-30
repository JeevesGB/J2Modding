// FUN_00639210 at 00639210

void FUN_00639210(void)

{
  uint uVar1;
  undefined4 *unaff_ESI;
  int *piVar2;
  
  *unaff_ESI = CDummyAsyncFileLoader::vftable;
  piVar2 = (int *)unaff_ESI[2];
  if (piVar2 != (int *)0x0) {
    piVar2 = (int *)(*(int *)(*piVar2 + 4) + (int)piVar2);
    uVar1 = InterlockedDecrement(piVar2 + 1);
    if ((uVar1 & 0x3fff) == 0) {
      if (0x4000 < (uVar1 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    unaff_ESI[2] = 0;
  }
  *unaff_ESI = jet::public_interface::IInterface::vftable;
  return;
}

