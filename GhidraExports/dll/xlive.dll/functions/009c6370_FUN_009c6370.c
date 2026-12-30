// FUN_009c6370 at 009c6370

int FUN_009c6370(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_8;
  
  local_8 = 0;
  puVar3 = &local_8;
  uVar1 = FUN_008c49ac(param_1);
  iVar2 = FUN_0093c158(uVar1,param_2,param_3,puVar3);
  if (-1 < iVar2) {
    iVar2 = FUN_0093c4c9(param_1,0,local_8,0xfd);
    if (-1 < iVar2) {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = local_8;
      }
      iVar2 = 0;
    }
  }
  return iVar2;
}

