// FUN_0041903e at 0041903e

undefined4 * FUN_0041903e(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  puVar1 = param_1;
  param_1[9] = 0;
  iVar3 = (int)param_2 - (int)param_1;
  param_1 = (undefined4 *)0x8;
  puVar2 = puVar1;
  do {
    puVar2 = puVar2 + 1;
    *puVar2 = *(undefined4 *)(iVar3 + (int)puVar2);
    param_1 = (undefined4 *)((int)param_1 + -1);
  } while (param_1 != (undefined4 *)0x0);
  FUN_0040c639();
  puVar1[10] = param_2[10];
  iVar4 = 4;
  *(undefined1 *)(puVar1 + 0xb) = *(undefined1 *)(param_2 + 0xb);
  puVar2 = puVar1 + 0xc;
  do {
    *puVar2 = *(undefined4 *)((int)puVar2 + iVar3);
    puVar2 = puVar2 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  *puVar1 = 0;
  FUN_0040cb25((char *)*param_2);
  return puVar1;
}

