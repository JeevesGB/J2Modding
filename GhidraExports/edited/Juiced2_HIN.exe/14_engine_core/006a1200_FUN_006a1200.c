// FUN_006a1200 at 006a1200

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006a1200(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  _DAT_007a103c = _DAT_007a103c + -1;
  *(undefined ***)(param_1 + -0x7c) = jet::internal::CGeometry_Editable::vftable;
  *(undefined ***)(param_1 + -0x40) = jet::internal::CGeometry_Editable::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x74) + 4) + -0x74 + param_1) =
       jet::internal::CGeometry_Editable::vftable;
  iVar1 = *(int *)(*(int *)(param_1 + -0x74) + 4);
  *(int *)(iVar1 + -0x78 + param_1) = iVar1 + -0x74;
  piVar2 = *(int **)(param_1 + -8);
  if (piVar2 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -8) = 0;
  }
  FUN_006a23f0();
  puVar4 = (undefined4 *)(-(uint)(param_1 != 0x7c) & param_1 - 0x40U);
  *puVar4 = jet::public_interface::IGeometryEditor::vftable;
  *(undefined ***)(*(int *)(puVar4[1] + 4) + 4 + (int)puVar4) =
       jet::public_interface::IGeometryEditor::vftable;
  FUN_005a2450(param_1 + -0x3c);
  return;
}

