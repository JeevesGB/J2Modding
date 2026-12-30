// FUN_008b4dc3 at 008b4dc3

void __fastcall FUN_008b4dc3(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_0044c900;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x29] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  iVar2 = 0x40;
  puVar1 = param_1 + 6;
  do {
    *(undefined1 *)puVar1 = 0;
    puVar1 = (undefined4 *)((int)puVar1 + 1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  iVar2 = 0x40;
  param_1 = param_1 + 0x16;
  do {
    *(undefined1 *)param_1 = 0;
    param_1 = (undefined4 *)((int)param_1 + 1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

