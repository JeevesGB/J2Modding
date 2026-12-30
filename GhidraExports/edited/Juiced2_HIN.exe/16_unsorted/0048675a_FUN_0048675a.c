// FUN_0048675a at 0048675a

void FUN_0048675a(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int local_c [2];
  
  piVar4 = (int *)(*(int *)(param_1 + 0xc) + 0x10);
  if ((*(void **)(param_1 + 0x24) != (void *)0x0) && (iVar1 = *piVar4, iVar1 != 0)) {
    piVar2 = FUN_00497617(*(void **)(param_1 + 0x24),local_c);
    FUN_004935c5(iVar1,piVar2);
    FUN_00499328();
  }
  FUN_0042a213();
  *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  if ((*(void **)(param_1 + 0x24) != (void *)0x0) && (iVar1 = *piVar4, iVar1 != 0)) {
    piVar4 = FUN_00497617(*(void **)(param_1 + 0x24),local_c);
    uVar3 = FUN_00493567(iVar1,piVar4);
    *(uint *)(param_1 + 0x28) = uVar3;
    FUN_00499328();
  }
  if (param_2 != 0) {
    FUN_0056f0d0();
  }
  return;
}

