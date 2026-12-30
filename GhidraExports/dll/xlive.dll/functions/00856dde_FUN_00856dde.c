// FUN_00856dde at 00856dde

int __thiscall FUN_00856dde(int param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  
  FUN_008425c3(param_2);
  puVar1 = (undefined1 *)(param_1 + 0x10);
  iVar2 = 0x20;
  do {
    *puVar1 = puVar1[param_2 - param_1];
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x30);
  *(undefined2 *)(param_1 + 0x34) = *(undefined2 *)(param_2 + 0x34);
  *(undefined1 *)(param_1 + 0x36) = *(undefined1 *)(param_2 + 0x36);
  return param_1;
}

