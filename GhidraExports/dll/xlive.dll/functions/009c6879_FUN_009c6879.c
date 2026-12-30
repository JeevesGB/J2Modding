// FUN_009c6879 at 009c6879

void __fastcall FUN_009c6879(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_009c66bc();
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  if (param_1[7] != 0) {
    FUN_005431b5(param_1[7]);
    param_1[7] = 0;
  }
  if (param_1[8] != 0) {
    FUN_005431b5(param_1[8]);
    param_1[8] = 0;
  }
  puVar2 = param_1 + 9;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puVar2 = param_1 + 0x10;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  memset(param_1 + 0x17,0,0xe2);
  memset((void *)((int)param_1 + 0x13e),0,0xe2);
  memset(param_1 + 0x88,0,0x71);
  puVar2 = (undefined4 *)((int)param_1 + 0x291);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puVar2 = (undefined4 *)((int)param_1 + 0x2b1);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return;
}

