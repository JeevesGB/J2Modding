// FUN_00589e10 at 00589e10

undefined4 * __fastcall FUN_00589e10(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_40 [2];
  undefined8 local_38 [2];
  undefined8 local_28 [5];
  
  if (param_3 != (undefined4 *)0x0) {
    param_3[0x11] = 0;
    param_3[0xf] = 0;
    *(undefined2 *)(param_3 + 0x12) = 0;
  }
  puVar2 = local_40;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  FUN_00589c10(local_28,local_38,param_3,local_40,(short)local_28[4]._4_4_);
  return param_3;
}

