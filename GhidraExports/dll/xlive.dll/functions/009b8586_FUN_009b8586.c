// FUN_009b8586 at 009b8586

undefined4 * __thiscall
FUN_009b8586(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  
  param_1[1] = 1;
  param_1[2] = &PTR_purecall_0048ca4c;
  *param_1 = &PTR_FUN_0048ca6c;
  param_1[2] = &PTR_FUN_0048ca5c;
  FUN_009b416e();
  param_1[0x24] = param_6;
  param_1[3] = param_4;
  puVar1 = param_1 + 4;
  *puVar1 = puVar1;
  param_1[5] = puVar1;
  param_1[6] = 0xffffffff;
  param_1[0x23] = param_2;
  puVar1 = param_1 + 10;
  *puVar1 = puVar1;
  param_1[0xb] = puVar1;
  puVar1 = param_1 + 0xc;
  *puVar1 = puVar1;
  param_1[0xd] = puVar1;
  puVar1 = param_1 + 0xe;
  *puVar1 = puVar1;
  param_1[0xf] = puVar1;
  puVar1 = param_1 + 0x10;
  *puVar1 = puVar1;
  param_1[0x11] = puVar1;
  FUN_009b7e73(param_4);
  param_1[0x21] = param_5;
  param_1[0x22] = 0;
  param_1[0x27] = 0;
  *(undefined2 *)(param_1 + 0x26) = 0;
  *(undefined2 *)((int)param_1 + 0x9a) = 0;
  if (param_3 == 1) {
    param_1[0x27] = 8;
  }
  param_1[0x25] = 1;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  return param_1;
}

