// FUN_005a4a60 at 005a4a60

void __fastcall FUN_005a4a60(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  *(undefined ***)(param_1 + -0x74) = jet::internal::CGeometry_Mesh::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x6c) + 4) + -0x6c + param_1) =
       jet::internal::CGeometry_Mesh::vftable;
  iVar2 = *(int *)(*(int *)(param_1 + -0x6c) + 4);
  iVar4 = 0;
  *(int *)(iVar2 + -0x70 + param_1) = iVar2 + -0x6c;
  if (*(int *)(param_1 + -0x14) != 0) {
    uVar5 = 0;
    if (*(int *)(param_1 + -0x10) != 0) {
      do {
        if (*(int *)(iVar4 + *(int *)(param_1 + -0x14)) != 0) {
          iVar2 = *(int *)(iVar4 + *(int *)(param_1 + -0x14));
          piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
          uVar3 = InterlockedDecrement(piVar1 + 1);
          if ((uVar3 & 0x3fff) == 0) {
            if (0x4000 < (uVar3 & 0x7ffc000)) {
              (**(code **)(*piVar1 + 0xc))();
            }
            FUN_0056f130();
          }
          *(undefined4 *)(iVar4 + *(int *)(param_1 + -0x14)) = 0;
        }
        if (*(int *)(param_1 + -8) == 0) {
          if ((*(int *)(iVar4 + 0xc + *(int *)(param_1 + -0x14)) == 3) &&
             (iVar2 = *(int *)(iVar4 + *(int *)(param_1 + -0x14) + 0x60), iVar2 != 0)) {
            FUN_0056e3b0(iVar2);
            *(undefined4 *)(iVar4 + 0x60 + *(int *)(param_1 + -0x14)) = 0;
          }
          if (*(int *)(param_1 + -8) != 0) goto LAB_005a4b21;
        }
        else {
LAB_005a4b21:
          FUN_005a4520(*(int *)(param_1 + -0x14) + iVar4);
        }
        uVar5 = uVar5 + 1;
        iVar4 = iVar4 + 100;
      } while (uVar5 < *(uint *)(param_1 + -0x10));
    }
    if ((*(int *)(param_1 + -8) == 0) && (*(int *)(param_1 + -0x14) != 0)) {
      FUN_005a4660(*(int *)(param_1 + -0x14));
    }
    *(undefined4 *)(param_1 + -0x14) = 0;
  }
  iVar2 = *(int *)(param_1 + -0x18);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar5 = InterlockedDecrement(piVar1 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x18) = 0;
  }
  FUN_005a2450(param_1 + -0x34);
  return;
}

