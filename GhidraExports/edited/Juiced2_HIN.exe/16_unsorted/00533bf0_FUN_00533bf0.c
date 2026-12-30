// FUN_00533bf0 at 00533bf0

undefined4 __fastcall FUN_00533bf0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_EDI;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 0x1c) + 4))
                    (param_1 + 0xc,*(undefined4 *)(param_1 + 0x20),0);
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x70))();
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x74))();
  iVar2 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x10))();
  if (iVar2 == 4) {
    *(undefined4 *)(unaff_EDI + 0x28) = 1;
  }
  return uVar1;
}

