// FUN_009d09b9 at 009d09b9

void FUN_009d09b9(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_24 [2];
  undefined4 local_1c [4];
  undefined4 local_c;
  
  puVar2 = local_1c;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_24[0] = param_1;
  local_1c[0] = param_2;
  local_1c[2] = param_3;
  local_1c[3] = param_4;
  local_c = param_5;
  FUN_005382d7(0xfd,0x100004,local_24,0);
  return;
}

