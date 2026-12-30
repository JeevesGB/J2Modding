// FUN_008c244a at 008c244a

undefined4 * __fastcall FUN_008c244a(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  param_1[1] = 0;
  param_1[0x7c] = 0xffffffff;
  param_1[0x7e] = 0xffffffff;
  *param_1 = &PTR_FUN_0044d85c;
  param_1[0x11] = 0;
  param_1[0x7b] = 0;
  param_1[0x7d] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  uVar1 = FUN_0053c372(param_1 + 0xbc);
  if ((int)(uVar1 | 0x10000000) < 0) {
    param_1[0xbc] = 0;
    param_1[0xbd] = 0;
  }
  iVar3 = 0xe4;
  puVar2 = param_1 + 0x82;
  do {
    *(undefined1 *)puVar2 = 0;
    puVar2 = (undefined4 *)((int)puVar2 + 1);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return param_1;
}

