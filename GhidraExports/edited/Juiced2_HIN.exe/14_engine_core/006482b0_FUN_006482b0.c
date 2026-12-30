// FUN_006482b0 at 006482b0

void __fastcall FUN_006482b0(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  
  *param_1 = jet::public_interface::IStreamDecompressor::vftable;
  if (param_1[0x2006] != 0) {
    FUN_0069b6b0();
  }
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[3] = 0;
  }
  *param_1 = jet::public_interface::IInterface::vftable;
  return;
}

