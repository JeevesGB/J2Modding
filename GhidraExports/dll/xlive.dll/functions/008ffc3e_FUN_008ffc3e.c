// FUN_008ffc3e at 008ffc3e

void __thiscall FUN_008ffc3e(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  piVar1 = *(int **)(param_2 + 0x4c);
  piVar1[2] = piVar1[2] & 0xefe80008;
  if (*(short *)(*(int *)(param_1 + 0x44c) + 0xba) == 0x10) {
    piVar1[2] = piVar1[2] | 0x117c4;
    uVar4 = 0xdc;
  }
  else {
    piVar1[2] = piVar1[2] | 0x15c4;
    uVar4 = 0xd4;
  }
  iVar2 = *piVar1;
  *(undefined2 *)(piVar1 + 1) = uVar4;
  FUN_008f6915(piVar1,*(undefined4 *)(*(int *)(param_1 + 0x44c) + 4),
               *(undefined1 *)(*(int *)(param_2 + 4) * 0x80 + param_1 + 0x110),0);
  *(undefined2 *)(iVar2 + 0x20) = 0x5312;
  *(undefined2 *)(iVar2 + 0x22) = 0xa2;
  puVar5 = (undefined4 *)(*(int *)(param_1 + 0x44c) + 0xcc);
  puVar6 = (undefined4 *)(iVar2 + 0x24);
  for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  puVar5 = (undefined4 *)(param_3 + 0x30);
  puVar6 = (undefined4 *)(iVar2 + 0x38);
  for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  *(undefined2 *)(iVar2 + 0x4c) = 0x580d;
  *(undefined2 *)(iVar2 + 0x4e) = 0x76;
  *(undefined2 *)(iVar2 + 0x50) = 0;
  *(undefined4 *)(iVar2 + 0x52) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(iVar2 + 0x56) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(iVar2 + 0x5a) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(iVar2 + 0x5e) = *(undefined4 *)(param_2 + 0x14);
  *(short *)(iVar2 + 0x62) = (short)((param_3 - *(int *)(param_2 + 0x5c)) / 0xac);
  *(undefined2 *)(iVar2 + 100) = *(undefined2 *)(param_1 + 0x32a);
  *(undefined4 *)(iVar2 + 0x66) = *(undefined4 *)(param_3 + 0x18);
  *(undefined4 *)(iVar2 + 0x6a) = *(undefined4 *)(param_3 + 0x1c);
  FUN_008f7266(iVar2 + 0x6e);
  puVar5 = (undefined4 *)(param_3 + 0x20);
  puVar6 = (undefined4 *)(iVar2 + 0x92);
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  FUN_009a66fe(param_3 + 0x44,0x10,(undefined2 *)(iVar2 + 0x4c),0x6a,iVar2 + 0xc2,0,0,0,iVar2 + 0xb6
               ,0xc);
  piVar1[6] = 1;
  FUN_008f7eef(*(undefined4 *)(param_2 + 4),piVar1,*(undefined4 *)(param_1 + 0x44c),0);
  if ((*(int *)(param_3 + 0x24) == *(int *)(*(int *)(param_1 + 0x44c) + 0xe0)) &&
     (*(int *)(param_3 + 0x10) == *(int *)(param_1 + 0xb4))) {
    *(int *)(param_3 + 0xa0) = *(int *)(param_3 + 0xa0) + 1;
  }
  else {
    FUN_008ff903(param_2,param_3);
  }
  return;
}

