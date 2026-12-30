// FUN_00649330 at 00649330

undefined4 * FUN_00649330(undefined4 *param_1)

{
  undefined1 *puVar1;
  char *pcVar2;
  
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  FUN_0040ca01();
  puVar1 = (undefined1 *)param_1[2];
  param_1[2] = puVar1 + 1;
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 0;
  }
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  FUN_0040ca01();
  puVar1 = (undefined1 *)param_1[6];
  param_1[6] = puVar1 + 1;
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 0;
  }
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  FUN_0040ca01();
  puVar1 = (undefined1 *)param_1[10];
  param_1[10] = puVar1 + 1;
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 0;
  }
  pcVar2 = FUN_0057c690(0x1a);
  FUN_0040c974(pcVar2);
  FUN_0057c850(0x5c);
  FUN_0040c5ba("SAVE");
  FUN_0057c850(0x5c);
  FUN_0057c570(0x1a,(char *)param_1[1]);
  *param_1 = 0;
  return param_1;
}

