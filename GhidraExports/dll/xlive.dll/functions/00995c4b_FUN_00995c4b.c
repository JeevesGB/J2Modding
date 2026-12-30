// FUN_00995c4b at 00995c4b

int FUN_00995c4b(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_48 [5];
  int local_34;
  undefined4 *local_30;
  int local_c;
  undefined4 local_8;
  
  local_8 = 0x4000;
  iVar1 = FUN_00543191(0x4000);
  local_c = iVar1;
  if (iVar1 == 0) {
    iVar1 = -0x7ff8fff2;
  }
  else {
    puVar3 = param_1;
    puVar4 = local_48;
    for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    local_30 = &local_8;
    local_34 = iVar1;
    iVar1 = FUN_00995a57(local_48);
    if (-1 < iVar1) {
      iVar1 = FUN_00558e1b(local_c,local_8,param_1[5],param_1[8],param_1[9]);
    }
  }
  FUN_005431b5(local_c);
  return iVar1;
}

