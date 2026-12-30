// FUN_006379b0 at 006379b0

void __fastcall FUN_006379b0(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  *(undefined ***)(param_1 + -0x30) = IJETParser::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x2c) + 4) + -0x2c + param_1) = IJETParser::vftable;
  if (*(int *)(param_1 + -0x24) != 0) {
    *(undefined4 *)(param_1 + -0x24) = 0;
  }
  piVar1 = *(int **)(param_1 + -0x10);
  if (piVar1 != (int *)0x0) {
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  FUN_0056e3b0(*(int *)(param_1 + -0x28));
  if (*(int *)(param_1 + -0x20) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + -0x20));
  }
  return;
}

