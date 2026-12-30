// FUN_004c38dd at 004c38dd

undefined4 * FUN_004c38dd(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar3 = (int)param_2 - (int)param_1;
  *param_1 = *param_2;
  puVar1 = param_1 + 1;
  iVar2 = 0x40;
  do {
    *(undefined1 *)puVar1 = *(undefined1 *)(iVar3 + (int)puVar1);
    puVar1 = (undefined4 *)((int)puVar1 + 1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_00458177(param_2 + 0x11);
  puVar1 = param_1 + 0x23;
  iVar2 = 3;
  do {
    *puVar1 = *(undefined4 *)((int)puVar1 + iVar3);
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = param_1 + 0x26;
  iVar2 = 0x13;
  do {
    *puVar1 = *(undefined4 *)((int)puVar1 + iVar3);
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = param_1 + 0x39;
  iVar2 = 2;
  do {
    puVar4 = (undefined4 *)(iVar3 + (int)puVar1);
    *puVar1 = *puVar4;
    puVar1[1] = puVar4[1];
    puVar5 = puVar1 + 3;
    puVar1[2] = puVar4[2];
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
    *puVar5 = puVar4[3];
  } while (iVar2 != 0);
  FUN_004c3a63((int)(param_2 + 0x41));
  puVar1 = param_1 + 0x6be;
  iVar2 = 0xb;
  do {
    *(undefined1 *)puVar1 = *(undefined1 *)((int)puVar1 + iVar3);
    puVar1 = (undefined4 *)((int)puVar1 + 1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  param_1[0x6c1] = param_2[0x6c1];
  puVar1 = param_2 + 0x6c2;
  puVar5 = param_1 + 0x6c2;
  for (iVar2 = 0x29b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar5 = puVar5 + 1;
  }
  param_1[0x95d] = param_2[0x95d];
  param_1[0x95e] = param_2[0x95e];
  puVar1 = param_1 + 0x95f;
  iVar2 = 0x1f;
  do {
    *(undefined2 *)puVar1 = *(undefined2 *)((int)puVar1 + iVar3);
    puVar1 = (undefined4 *)((int)puVar1 + 2);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined1 *)((int)param_1 + 0x25bf) = *(undefined1 *)((int)param_2 + 0x25bf);
  *(undefined1 *)((int)param_1 + 0x25be) = *(undefined1 *)((int)param_2 + 0x25be);
  *(undefined1 *)((int)param_1 + 0x25bd) = *(undefined1 *)((int)param_2 + 0x25bd);
  *(undefined1 *)(param_1 + 0x96f) = *(undefined1 *)(param_2 + 0x96f);
  param_1[0x970] = param_2[0x970];
  param_1[0x971] = param_2[0x971];
  param_1[0x972] = param_2[0x972];
  param_1[0x973] = param_2[0x973];
  param_1[0x974] = param_2[0x974];
  param_1[0x975] = param_2[0x975];
  param_1[0x976] = param_2[0x976];
  param_1[0x977] = param_2[0x977];
  param_1[0x978] = param_2[0x978];
  param_1[0x979] = param_2[0x979];
  return param_1;
}

