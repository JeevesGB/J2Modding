// FUN_0091f5f1 at 0091f5f1

void __thiscall FUN_0091f5f1(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_2 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x178) = 0;
    (**(code **)(**(int **)(param_1 + 0x14c) + 0x30))(*(int **)(param_1 + 0x14c),0x98,0);
  }
  else {
    puVar4 = (undefined4 *)(param_1 + 0x17c);
    puVar3 = puVar4;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *param_2;
      param_2 = param_2 + 1;
      puVar3 = puVar3 + 1;
    }
    uVar2 = 0;
    do {
      (**(code **)(**(int **)(param_1 + 0x14c) + 0x78))(*(int **)(param_1 + 0x14c),uVar2,puVar4);
      uVar2 = uVar2 + 1;
      puVar4 = puVar4 + 4;
    } while (uVar2 < 4);
    *(undefined4 *)(param_1 + 0x178) = 0xf;
    (**(code **)(**(int **)(param_1 + 0x14c) + 0x30))(*(int **)(param_1 + 0x14c),0x98,0xf);
  }
  return;
}

