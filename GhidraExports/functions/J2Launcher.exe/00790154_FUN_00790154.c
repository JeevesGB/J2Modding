// FUN_00790154 at 00790154

void FUN_00790154(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char **ppcVar2;
  char *local_40 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_24;
  
  ppcVar2 = local_40;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppcVar2 = (char *)0x0;
    ppcVar2 = ppcVar2 + 1;
  }
  local_40[2] = (char *)param_1;
  local_30 = param_2;
  local_2c = param_3;
  local_40[0] = (char *)0x3c;
  local_40[1] = (char *)0x540;
  local_40[3] = s_runas_00c7dad8;
  local_24 = 1;
  FUN_007900da(local_40,param_4);
  return;
}

