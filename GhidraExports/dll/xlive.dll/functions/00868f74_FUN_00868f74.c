// FUN_00868f74 at 00868f74

undefined4
FUN_00868f74(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            int param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  *param_2 = param_3;
  puVar1 = (undefined4 *)FUN_0086886f(8);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = param_4;
    *puVar1 = 0;
    param_2[1] = puVar1;
    if (param_5 == 0) {
      return 0;
    }
    puVar2 = (undefined4 *)FUN_0086886f(8);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
      puVar2[1] = param_5;
      *puVar1 = puVar2;
      return 0;
    }
  }
  return 0x3c;
}

