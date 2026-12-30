// FUN_00904e6c at 00904e6c

void __thiscall FUN_00904e6c(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  *(char *)(param_1 + 0xa1) = *(char *)(param_1 + 0xa1) + '\x01';
  *(int *)(param_2 + 0x80) = param_1;
  puVar2 = *(undefined4 **)(param_1 + 0x88);
  piVar1 = (int *)(param_2 + 0x84);
  *piVar1 = param_1 + 0x84;
  *(undefined4 **)(param_2 + 0x88) = puVar2;
  *puVar2 = piVar1;
  *(int **)(param_1 + 0x88) = piVar1;
  FUN_008f1cd4(*(uint *)(param_1 + 0x28) | 0x8000,0x3e08000);
  *(undefined2 *)(param_2 + 0x6e) = *(undefined2 *)(param_1 + 0x6e);
  *(undefined4 *)(param_2 + 0x70) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)(param_2 + 0x74) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(param_2 + 0x78) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(param_2 + 0x7c) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(param_2 + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
  return;
}

