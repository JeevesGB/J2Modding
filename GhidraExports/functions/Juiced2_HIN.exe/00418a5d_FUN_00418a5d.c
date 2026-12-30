// FUN_00418a5d at 00418a5d

undefined4 * FUN_00418a5d(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_0042a3e0();
  FUN_0040c3c2(param_1 + 0x27);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  puVar2 = (undefined4 *)((int)param_1 + 0x29);
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined2 *)puVar2 = 0;
  *(undefined1 *)((int)puVar2 + 2) = 0;
  puVar2 = (undefined4 *)((int)param_1 + 0x49);
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined2 *)puVar2 = 0;
  *(undefined1 *)((int)puVar2 + 2) = 0;
  puVar2 = (undefined4 *)((int)param_1 + 0x6a);
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined2 *)puVar2 = 0;
  FUN_0040c974("");
  param_1[0x28] = param_1[0x27];
  return param_1;
}

