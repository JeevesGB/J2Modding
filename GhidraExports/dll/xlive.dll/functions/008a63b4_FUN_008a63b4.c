// FUN_008a63b4 at 008a63b4

undefined4 * __thiscall FUN_008a63b4(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  FUN_008a2beb();
  *param_1 = &PTR_FUN_0044b0fc;
  param_1[0x14] = param_2;
  param_1[0x15] = param_3;
  uVar1 = FUN_0053c1c4(param_2,param_3);
  uVar2 = FUN_008a20c0(uVar1);
  param_1[0x16] = uVar2;
  return param_1;
}

