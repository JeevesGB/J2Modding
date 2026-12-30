// FUN_0099de7b at 0099de7b

int __thiscall FUN_0099de7b(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_00543191(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[3] = 0;
    puVar1[4] = 0;
    *puVar1 = &PTR_FUN_00460d88;
  }
  *param_1 = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = -0x7ff8fff2;
  }
  else {
    iVar2 = FUN_0099d0da(param_2,param_3);
    if ((-1 < iVar2) && (iVar2 = FUN_0099d7a7(), -1 < iVar2)) {
      return iVar2;
    }
  }
  FUN_0099d22f();
  return iVar2;
}

