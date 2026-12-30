// FUN_0060edb0 at 0060edb0

void __fastcall FUN_0060edb0(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  
  *param_1 = jet::public_interface::IVertexFormat::vftable;
  if (*(int *)param_1[3] != 0) {
    FUN_0056e3b0(*(int *)param_1[3]);
  }
  if (param_1[3] != 0) {
    FUN_0060fa90();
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

