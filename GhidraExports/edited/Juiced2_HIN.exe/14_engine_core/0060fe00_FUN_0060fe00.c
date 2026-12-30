// FUN_0060fe00 at 0060fe00

void __fastcall FUN_0060fe00(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  
  *param_1 = jet::public_interface::IVertexFormatBundle::vftable;
  if (param_1[3] != 0) {
    FUN_0060fd50();
    param_1[3] = 0;
  }
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[2] = 0;
  }
  *param_1 = jet::public_interface::IInterface::vftable;
  return;
}

