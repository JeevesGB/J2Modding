// FUN_00995d51 at 00995d51

void FUN_00995d51(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_3c [10];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  puVar2 = local_3c;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  FUN_00995a57(local_3c);
  return;
}

