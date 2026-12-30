// FUN_00648050 at 00648050

void __fastcall FUN_00648050(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  
  *param_1 = jet::internal::CStream_Memory::vftable;
  piVar1 = (int *)param_1[6];
  if (piVar1 != (int *)0x0) {
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[6] = 0;
  }
  *param_1 = jet::public_interface::IInterface::vftable;
  return;
}

