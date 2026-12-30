// FUN_004cb573 at 004cb573

undefined4 * FUN_004cb573(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *param_1 = *param_2;
  iVar1 = 0x10;
  puVar2 = param_2;
  puVar3 = param_1;
  while( true ) {
    puVar3 = puVar3 + 1;
    puVar2 = puVar2 + 1;
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    *puVar3 = *puVar2;
  }
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  puVar2 = param_2 + 0x26;
  puVar3 = param_1 + 0x26;
  for (iVar1 = 0x13; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = param_2 + 0x39;
  puVar3 = param_1 + 0x39;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_004cb71e((int)(param_1 + 0x41),param_2 + 0x41);
  param_1[0x6be] = param_2[0x6be];
  param_1[0x6bf] = param_2[0x6bf];
  *(undefined2 *)(param_1 + 0x6c0) = *(undefined2 *)(param_2 + 0x6c0);
  *(undefined1 *)((int)param_1 + 0x1b02) = *(undefined1 *)((int)param_2 + 0x1b02);
  param_1[0x6c1] = param_2[0x6c1];
  puVar2 = param_2 + 0x6c2;
  puVar3 = param_1 + 0x6c2;
  for (iVar1 = 0x29b; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  param_1[0x95d] = param_2[0x95d];
  param_1[0x95e] = param_2[0x95e];
  puVar2 = param_2 + 0x95f;
  puVar3 = param_1 + 0x95f;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined2 *)puVar3 = *(undefined2 *)puVar2;
  param_1[0x96f] = param_2[0x96f];
  param_1[0x970] = param_2[0x970];
  FUN_00418688(param_1 + 0x971,param_2 + 0x971);
  param_1[0x975] = param_2[0x975];
  param_1[0x976] = param_2[0x976];
  param_1[0x977] = param_2[0x977];
  param_1[0x978] = param_2[0x978];
  param_1[0x979] = param_2[0x979];
  return param_1;
}

