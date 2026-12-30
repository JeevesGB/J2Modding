// FUN_00647ca0 at 00647ca0

undefined4 * FUN_00647ca0(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined1 *puVar2;
  
  param_1[1] = 0x4001;
  *param_1 = CJETSaveData_Base::vftable;
  FUN_00647d30();
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  FUN_0040c864(1);
  puVar1 = (undefined2 *)param_1[9];
  param_1[9] = puVar1 + 1;
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = 0;
  }
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  FUN_0040ca01();
  puVar2 = (undefined1 *)param_1[0xd];
  param_1[0xd] = puVar2 + 1;
  if (puVar2 != (undefined1 *)0x0) {
    *puVar2 = 0;
  }
  return param_1;
}

