// FUN_00507e4a at 00507e4a

undefined4 FUN_00507e4a(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  *param_2 = 0;
  puVar1 = (undefined4 *)FUN_00543191(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = 0;
    *puVar1 = &PTR_FUN_00403d24;
    puVar1[3] = 0;
  }
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0x8007000e;
  }
  else {
    puVar1[1] = param_1;
    *param_2 = puVar1;
    uVar2 = 0;
  }
  return uVar2;
}

