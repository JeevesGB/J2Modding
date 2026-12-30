// FUN_006a1070 at 006a1070

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006a1070(int *param_1)

{
  int iVar1;
  undefined4 *in_EAX;
  int *piVar2;
  uint uVar3;
  
  piVar2 = param_1;
  in_EAX[2] = &PTR_0073c8b0;
  in_EAX[1] = &DAT_0073c8b8;
  in_EAX[0x10] = &DAT_0073c8c0;
  in_EAX[0x1f] = jet::public_interface::IInterface::vftable;
  in_EAX[0x20] = 0x4001;
  param_1 = (int *)0x0;
  FUN_005a23a0(piVar2);
  in_EAX[0xf] = jet::public_interface::IGeometryEditor::vftable;
  *(undefined ***)(*(int *)(in_EAX[0x10] + 4) + 0x40 + (int)in_EAX) =
       jet::public_interface::IGeometryEditor::vftable;
  *in_EAX = jet::internal::CGeometry_Editable::vftable;
  in_EAX[0xf] = jet::internal::CGeometry_Editable::vftable;
  *(undefined ***)(*(int *)(in_EAX[2] + 4) + 8 + (int)in_EAX) =
       jet::internal::CGeometry_Editable::vftable;
  *(int *)(*(int *)(in_EAX[2] + 4) + 4 + (int)in_EAX) = *(int *)(in_EAX[2] + 4) + -0x74;
  in_EAX[0x1a] = 0;
  in_EAX[0x19] = 0;
  in_EAX[0x1b] = 0;
  in_EAX[0x1d] = 0;
  in_EAX[5] = 0;
  in_EAX[6] = 0;
  in_EAX[7] = 0;
  in_EAX[9] = 0;
  in_EAX[0x11] = 0;
  in_EAX[0x12] = 0;
  in_EAX[0x13] = 0;
  in_EAX[0x15] = 0;
  in_EAX[0x16] = 0;
  in_EAX[0x17] = 0;
  piVar2 = FUN_0060f4b0(*(int **)(*piVar2 + 0x14),(int *)&param_1,(int *)0x12e);
  iVar1 = *piVar2;
  if (iVar1 != in_EAX[0x1d]) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
    iVar1 = in_EAX[0x1d];
    in_EAX[0x1d] = *piVar2;
    if (iVar1 != 0) {
      FUN_005a0220();
    }
  }
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    uVar3 = InterlockedDecrement(param_1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  _DAT_007a103c = _DAT_007a103c + 1;
  _DAT_007a1040 = _DAT_007a1040 + 1;
  return;
}

