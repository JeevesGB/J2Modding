// FUN_009c4086 at 009c4086

undefined4 __thiscall
FUN_009c4086(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  *(undefined4 *)(param_1 + 0x30) = param_3;
  puVar2 = (undefined4 *)(param_1 + 0x34);
  for (iVar1 = 0x5f; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_4;
    param_4 = param_4 + 1;
    puVar2 = puVar2 + 1;
  }
  if (param_5 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)(param_1 + 0x1b0);
    for (iVar1 = 0x23c; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_5;
      param_5 = param_5 + 1;
      puVar2 = puVar2 + 1;
    }
  }
  *(undefined4 *)(param_1 + 0xaa0) = param_6;
  *(undefined4 *)(param_1 + 0xaa4) = param_7;
  return 0;
}

