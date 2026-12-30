// FUN_004f9d51 at 004f9d51

void FUN_004f9d51(int *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char local_30 [32];
  undefined2 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_10 = (**(code **)(*param_1 + 8))();
  pcVar2 = (char *)(**(code **)(*param_1 + 4))();
  pcVar3 = local_30;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    *pcVar3 = cVar1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  local_c = 0;
  FUN_004ff384((undefined4 *)local_30);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

