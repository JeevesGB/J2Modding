// FUN_00913b01 at 00913b01

void __thiscall FUN_00913b01(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)(param_1 + 0x40);
  puVar2 = (undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *puVar1 = 0;
  *puVar2 = 0;
  if (*(int *)(param_1 + 100) != 0) {
    iVar3 = FUN_009203bb(*(int *)(param_1 + 100),puVar1,puVar2);
    if (iVar3 < 0) {
      return;
    }
    if (*(int *)(param_1 + 0x6c) == 1) {
      uVar4 = FUN_00910ab0(0);
      *puVar1 = uVar4;
    }
    if (*(int *)(param_1 + 0x74) == 1) {
      uVar4 = FUN_00910ab0(0);
      *puVar2 = uVar4;
    }
    *(undefined4 *)(param_1 + 0x48) = *puVar1;
    *(undefined4 *)(param_1 + 0x4c) = *puVar2;
  }
  FUN_009134be(param_2);
  return;
}

