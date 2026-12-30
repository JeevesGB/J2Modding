// FUN_00422931 at 00422931

void FUN_00422931(int param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  uVar2 = *(uint *)(param_1 + 0x14);
  uVar1 = *(uint *)(param_1 + 0x24) - 1;
  if ((uVar2 < uVar1) || (*(uint *)(param_1 + 0x7c) < 0xf0)) {
    if (*(uint *)(param_1 + 0x7c) < 0xf0) {
      if (*(uint *)(param_1 + 0x24) <= uVar2) {
        DebugBreak();
      }
      iVar3 = *(int *)(param_1 + 0x14) * 0x2dfc + *(int *)(param_1 + 0x7c) * 0x31;
    }
    else {
      if (uVar1 <= uVar2) {
        return;
      }
      *(undefined4 *)(param_1 + 0x7c) = 0;
      *(uint *)(param_1 + 0x14) = uVar2 + 1;
      iVar3 = (uVar2 + 1) * 0x2dfc;
    }
    puVar5 = (undefined4 *)(iVar3 + 0xc + *(int *)(param_1 + 0x1c));
    for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *param_2;
      param_2 = param_2 + 1;
      puVar5 = puVar5 + 1;
    }
    *(undefined1 *)puVar5 = *(undefined1 *)param_2;
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x14);
    *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x7c);
    *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + 1;
  }
  return;
}

