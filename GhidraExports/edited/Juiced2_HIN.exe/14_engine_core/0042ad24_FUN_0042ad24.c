// FUN_0042ad24 at 0042ad24

undefined4 * FUN_0042ad24(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = param_1;
  puVar3 = (undefined4 *)(param_1[1] + (((int)param_3 - (int)param_2) / 0xa0) * -0xa0);
  for (puVar1 = param_2; puVar1 != param_3; puVar1 = puVar1 + 0x28) {
    FUN_0042a282((int)(puVar1 + 0x24));
  }
  param_1 = param_2;
  for (; param_3 != (undefined4 *)puVar2[1]; param_3 = param_3 + 0x28) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_0042a91f(param_1,param_3);
    }
    FUN_0042a282((int)(param_3 + 0x24));
    param_1 = param_1 + 0x28;
  }
  puVar2[1] = puVar3;
  if (puVar3 <= param_2) {
    param_2 = puVar3;
  }
  return param_2;
}

