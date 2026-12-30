// FUN_00916266 at 00916266

undefined4 __thiscall FUN_00916266(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  iVar2 = FUN_00936e15(0x70);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_009159d7();
  }
  if (iVar2 == 0) {
    uVar3 = 0x8007000e;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x20);
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    uVar1 = *(undefined4 *)(param_1 + 0x24);
    param_2 = param_2 + iVar4;
    *(undefined4 *)(iVar2 + 0x1c) = uVar3;
    *(int *)(iVar2 + 0x20) = param_2;
    *(undefined4 *)(iVar2 + 0x24) = uVar1;
    *(undefined4 *)(param_1 + 0x1c) = uVar3;
    *(int *)(param_1 + 0x20) = iVar4;
    *(int *)(param_1 + 0x24) = param_2;
    *(int *)(param_1 + 100) = iVar2;
    if (*(int *)(param_1 + 0x14) == 0) {
      *(int *)(*(int *)(param_1 + 8) + 0x10) = iVar2;
    }
    else {
      *(int *)(*(int *)(param_1 + 0x14) + 0x18) = iVar2;
    }
    *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(int *)(iVar2 + 0x18) = param_1;
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(param_1 + 8);
    *(int *)(param_1 + 0x14) = iVar2;
    puVar5 = (undefined4 *)(param_1 + 0x40);
    puVar6 = (undefined4 *)(iVar2 + 0x40);
    for (iVar4 = 5; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    uVar3 = 0;
  }
  return uVar3;
}

