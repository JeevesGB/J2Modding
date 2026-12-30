// FUN_005499c0 at 005499c0

void __fastcall FUN_005499c0(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  *(undefined ***)(param_1 + -0x184) = uiDialGadget::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x180) + 4) + -0x180 + param_1) =
       uiDialGadget::vftable;
  iVar2 = *(int *)(*(int *)(param_1 + -0x180) + 4);
  *(int *)(iVar2 + -0x184 + param_1) = iVar2 + -0x180;
  iVar2 = *(int *)(param_1 + -0x28);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x28) = 0;
  }
  FUN_005464c0(param_1 + -0x34);
  return;
}

