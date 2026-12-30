// FUN_006447e0 at 006447e0

undefined4 * FUN_006447e0(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined1 *puVar2;
  
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = 0;
  FUN_0040c864(1);
  puVar1 = (undefined2 *)param_1[1];
  param_1[1] = puVar1 + 1;
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = 0;
  }
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  FUN_0040ca01();
  puVar2 = (undefined1 *)param_1[5];
  param_1[5] = puVar2 + 1;
  if (puVar2 != (undefined1 *)0x0) {
    *puVar2 = 0;
  }
  return param_1;
}

