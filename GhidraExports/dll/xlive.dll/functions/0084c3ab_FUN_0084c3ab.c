// FUN_0084c3ab at 0084c3ab

undefined4 __thiscall FUN_0084c3ab(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int local_30;
  int local_2c;
  undefined1 local_28 [4];
  uint local_24;
  undefined4 local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d2bef;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0xf;
  local_14 = 0;
  local_24 = local_24 & 0xffffff00;
  pcVar3 = param_2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_0084bdad(param_2,(int)pcVar3 - (int)(param_2 + 1));
  local_4 = 0;
  FUN_0084bfa5(&local_30,local_28);
  local_4 = 0xffffffff;
  if (0xf < local_10) {
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(local_24);
  }
  iVar2 = *(int *)(param_1 + 8);
  if (param_1 + 4 != local_30) {
    _invalid_parameter_noinfo();
  }
  if (iVar2 == local_2c) {
    ExceptionList = local_c;
    return 0;
  }
  if (local_30 == 0) {
    _invalid_parameter_noinfo();
  }
  if (local_2c == *(int *)(local_30 + 4)) {
    _invalid_parameter_noinfo();
  }
  ExceptionList = local_c;
  return *(undefined4 *)(local_2c + 0x2c);
}

