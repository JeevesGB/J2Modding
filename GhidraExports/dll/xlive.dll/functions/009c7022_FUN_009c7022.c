// FUN_009c7022 at 009c7022

undefined4 __thiscall FUN_009c7022(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 local_8;
  
  local_8 = 0;
  if (param_1[1] == *param_1) {
    local_8 = FUN_009c6ead();
  }
  puVar1 = (undefined4 *)FUN_00543191(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[2] = 0;
    puVar1[3] = 0;
  }
  *puVar1 = param_2;
  puVar1[1] = param_3;
  FUN_009c6eeb(puVar1);
  if (param_1[3] == 0) {
    param_1[3] = (int)puVar1;
  }
  param_1[1] = param_1[1] + 1;
  return local_8;
}

