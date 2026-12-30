// FUN_004d3dcc at 004d3dcc

undefined4 * FUN_004d3dcc(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = *param_2;
  FUN_004dfa4b(param_1 + 1);
  FUN_004dfa4b(param_1 + 5);
  FUN_004dfb00();
  FUN_004dfb00();
  FUN_0042a69b();
  FUN_0040c974((char *)param_2[0x15]);
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  puVar1 = param_1 + 0x23;
  param_1[0x1c] = param_2[0x1c];
  iVar2 = 0x40;
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  do {
    *(undefined1 *)puVar1 = *(undefined1 *)(((int)param_2 - (int)param_1) + (int)puVar1);
    puVar1 = (undefined4 *)((int)puVar1 + 1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = param_1 + 0x33;
  iVar2 = 0x40;
  do {
    *(undefined1 *)puVar1 = *(undefined1 *)((int)puVar1 + ((int)param_2 - (int)param_1));
    puVar1 = (undefined4 *)((int)puVar1 + 1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_0040c974((char *)param_2[0x43]);
  return param_1;
}

