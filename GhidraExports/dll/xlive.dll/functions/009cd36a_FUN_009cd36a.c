// FUN_009cd36a at 009cd36a

void __fastcall FUN_009cd36a(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_009ccf61();
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  if (param_1[6] != 0) {
    FUN_005431b5(param_1[6]);
    param_1[6] = 0;
  }
  puVar2 = param_1 + 8;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  *(undefined2 *)(param_1 + 0x15) = 0;
  puVar2 = param_1 + 0x195;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  memset(param_1 + 0x16,0,0x5fc);
  return;
}

