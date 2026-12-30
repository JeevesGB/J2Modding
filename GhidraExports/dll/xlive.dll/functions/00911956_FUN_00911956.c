// FUN_00911956 at 00911956

void __fastcall FUN_00911956(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar2 = *(int *)(param_1 + 100);
  if (*(int *)(param_1 + 100) != 0) {
    do {
      iVar5 = iVar2;
      iVar2 = *(int *)(iVar5 + 100);
    } while (*(int *)(iVar5 + 100) != 0);
    uVar1 = *(undefined4 *)(iVar5 + 0x24);
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x24) = uVar1;
    iVar2 = *(int *)(iVar5 + 0x14);
    *(int *)(param_1 + 0x14) = iVar2;
    if (iVar2 == 0) {
      *(int *)(*(int *)(param_1 + 8) + 0x10) = param_1;
    }
    else {
      *(int *)(iVar2 + 0x18) = param_1;
    }
    puVar3 = *(undefined4 **)(param_1 + 100);
    while (puVar3 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)*puVar3;
      puVar3 = (undefined4 *)puVar3[0x19];
      (*(code *)*puVar4)(1);
    }
    *(undefined4 *)(param_1 + 100) = 0;
  }
  return;
}

