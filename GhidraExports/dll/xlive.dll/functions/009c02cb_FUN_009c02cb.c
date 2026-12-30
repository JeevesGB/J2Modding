// FUN_009c02cb at 009c02cb

int FUN_009c02cb(undefined4 param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint local_8;
  
  iVar3 = 0;
  local_8 = 0;
  puVar2 = param_2;
  do {
    if (param_3 <= local_8) {
      return iVar3;
    }
    iVar3 = FUN_009c025b(&param_2,puVar2);
    puVar1 = param_2;
    if (((-1 < iVar3) && (iVar3 = FUN_009c0211(param_2), iVar3 < 0)) &&
       (puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
    local_8 = local_8 + 1;
    puVar2 = puVar2 + 0x2a;
  } while (-1 < iVar3);
  return iVar3;
}

