// FUN_008c90fc at 008c90fc

undefined4 * __thiscall
FUN_008c90fc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_008c8245(param_2,param_3,2,1);
  *param_1 = &PTR_FUN_0044df18;
  FUN_008c7c32();
  param_1[0x7a] = param_4;
  param_1[0x7b] = param_5;
  param_1[0x88] = param_7;
  param_1[0x80] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  puVar2 = param_1 + 0x81;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  FID_conflict__StringCchCopyA_12(param_1 + 0x7c,0x10,param_6);
  return param_1;
}

