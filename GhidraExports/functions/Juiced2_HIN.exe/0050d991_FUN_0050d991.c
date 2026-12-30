// FUN_0050d991 at 0050d991

void FUN_0050d991(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  FUN_0045ebcb();
  uVar1 = *(uint *)(param_1 + 0x3c);
  if (uVar1 == 0xffffffff) {
    FUN_005169e2();
    FUN_0050da12(param_1);
  }
  else {
    if (*(int *)(param_1 + 0x44) == 0) {
      puVar2 = FUN_005169fd(uVar1);
    }
    else {
      puVar2 = FUN_00516a88(uVar1);
    }
    FUN_0050da12(param_1);
    FUN_004c08fa();
    if (puVar2 != (undefined4 *)0x0) {
      FUN_004a105e();
    }
  }
  FUN_0042a40b();
  FUN_0045edf5();
  iVar3 = *(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x48) >> 2;
  *(int *)(param_1 + 0x68) = iVar3;
  if (iVar3 <= *(int *)(param_1 + 100)) {
    *(undefined4 *)(param_1 + 100) = 0;
  }
  return;
}

