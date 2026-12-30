// FUN_00872be2 at 00872be2

undefined4 * __thiscall
FUN_00872be2(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00872950(param_4,param_1);
  uVar1 = *puVar2;
  param_2[1] = puVar2[1];
  *param_2 = uVar1;
  return param_2;
}

