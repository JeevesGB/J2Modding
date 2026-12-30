// FUN_009b7059 at 009b7059

void __thiscall FUN_009b7059(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  *(undefined2 *)puVar2 = *(undefined2 *)param_2;
  puVar2 = param_1 + 0xc;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *puVar2 = puVar2;
  param_1[0xd] = puVar2;
  param_1[0x14] = param_1[0x14] & 0xfffffff8;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  return;
}

