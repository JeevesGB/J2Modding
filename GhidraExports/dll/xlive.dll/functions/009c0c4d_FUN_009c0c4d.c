// FUN_009c0c4d at 009c0c4d

int FUN_009c0c4d(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                uint param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint local_8;
  
  iVar3 = 0;
  local_8 = 0;
  puVar2 = param_4;
  do {
    if (param_5 <= local_8) break;
    iVar3 = FUN_009c0b44(&param_4,param_2,param_3,puVar2);
    puVar1 = param_4;
    if (-1 < iVar3) {
      iVar3 = FUN_009c0c1b(param_4);
      if ((iVar3 < 0) && (puVar1 != (undefined4 *)0x0)) {
        (**(code **)*puVar1)(1);
      }
    }
    local_8 = local_8 + 1;
    puVar2 = puVar2 + 9;
  } while (-1 < iVar3);
  FUN_009c075a(1);
  return iVar3;
}

