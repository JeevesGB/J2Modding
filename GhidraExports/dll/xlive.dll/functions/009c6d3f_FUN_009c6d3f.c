// FUN_009c6d3f at 009c6d3f

void __thiscall FUN_009c6d3f(int param_1,undefined4 *param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)(param_1 + 0x2c) = 0;
  puVar2 = (undefined4 *)(param_1 + 0x30);
  for (iVar1 = 0x7e; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  *(undefined4 *)(param_1 + 0x228) = param_3;
  *(undefined1 *)(param_1 + 0x340) = param_4;
  return;
}

