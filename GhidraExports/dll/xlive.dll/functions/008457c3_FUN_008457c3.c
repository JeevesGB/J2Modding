// FUN_008457c3 at 008457c3

int __fastcall FUN_008457c3(int param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 auStack_50 [9];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (*(int **)(param_1 + 0x3a8) != (int *)0x0) {
    uStack_14 = *(undefined4 *)(param_1 + 0x264);
    uStack_18 = *(undefined4 *)(param_1 + 0x260);
    iVar2 = **(int **)(param_1 + 0x3a8);
    uStack_1c = 0x8457f4;
    uStack_1c = (**(code **)(**(int **)(param_1 + 0x380) + 0x14))();
    uStack_24 = *(undefined4 *)(param_1 + 0x254);
    uStack_28 = *(undefined4 *)(param_1 + 0x250);
    uStack_20 = *(undefined4 *)(param_1 + 600);
    uStack_2c = *(undefined4 *)(param_1 + 0x24c);
    pcVar1 = *(code **)(iVar2 + 0x18);
    puVar3 = (undefined4 *)(param_1 + 0x10);
    puVar4 = auStack_50;
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    iVar2 = (*pcVar1)();
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  return 0;
}

