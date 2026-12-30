// FUN_00913295 at 00913295

bool __thiscall FUN_00913295(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  param_1[4] = param_3;
  puVar1 = (undefined4 *)FUN_00936e15(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
    puVar1[2] = 0;
    puVar1[1] = 0;
  }
  param_1[5] = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    param_1[1] = param_2;
    *param_1 = param_2;
    iVar2 = FUN_0091087a(0);
    if (iVar2 != 0) {
      iVar2 = FUN_009179a7(0x40);
      return -1 < iVar2;
    }
  }
  return false;
}

