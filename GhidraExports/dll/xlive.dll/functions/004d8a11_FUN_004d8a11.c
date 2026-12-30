// FUN_004d8a11 at 004d8a11

void FUN_004d8a11(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_1c [5];
  undefined4 local_8;
  
  puVar2 = local_1c;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_1c[2] = param_2;
  local_1c[0] = 2;
  local_8 = 1;
  FUN_004d89a2(param_1,local_1c,param_3,param_4);
  return;
}

