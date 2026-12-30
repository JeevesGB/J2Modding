// FUN_00b71832 at 00b71832

void __thiscall FUN_00b71832(int param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0x400;
  puVar1 = (undefined1 *)(param_1 + 4);
  iVar2 = 0x400;
  do {
    *puVar1 = puVar1[param_2 - param_1];
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = (undefined1 *)(param_1 + 0x404);
  do {
    *puVar1 = puVar1[param_2 - param_1];
    puVar1 = puVar1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined4 *)(param_1 + 0x804) = *(undefined4 *)(param_2 + 0x804);
  *(undefined4 *)(param_1 + 0x808) = *(undefined4 *)(param_2 + 0x808);
  return;
}

