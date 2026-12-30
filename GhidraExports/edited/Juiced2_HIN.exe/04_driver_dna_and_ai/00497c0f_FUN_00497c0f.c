// FUN_00497c0f at 00497c0f

void FUN_00497c0f(int param_1)

{
  int iVar1;
  int *piVar2;
  
  *(undefined ***)(param_1 + -0x40) = CAiSampler::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x3c) + 4) + -0x3c + param_1) = CAiSampler::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x3c) + 8) + -0x3c + param_1) = CAiSampler::vftable;
  iVar1 = *(int *)(*(int *)(param_1 + -0x3c) + 4);
  *(int *)(iVar1 + -0x40 + param_1) = iVar1 + -0x3c;
  iVar1 = *(int *)(*(int *)(param_1 + -0x3c) + 8);
  *(int *)(iVar1 + -0x40 + param_1) = iVar1 + -0x48;
  if (*(int *)(param_1 + -0x18) != 0) {
    *(undefined4 *)(param_1 + -0x18) = 0;
    *(undefined4 *)(param_1 + -0x10) = 0;
  }
  FUN_0042a213();
  piVar2 = (int *)(param_1 + -0x28);
  if (*piVar2 != 0) {
    *piVar2 = 0;
    FUN_0056f0d0();
  }
  if (*piVar2 != 0) {
    FUN_0056f0d0();
    *piVar2 = 0;
  }
  if (*(int *)(param_1 + -0x2c) != 0) {
    FUN_0056f0d0();
    *(int *)(param_1 + -0x2c) = 0;
  }
  FUN_00576b60((int)piVar2);
  return;
}

