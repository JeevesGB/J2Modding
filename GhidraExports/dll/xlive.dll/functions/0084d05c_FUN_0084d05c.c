// FUN_0084d05c at 0084d05c

void FUN_0084d05c(char *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined1 local_28 [4];
  uint local_24;
  undefined4 local_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d2cb0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = 0xf;
  local_14 = 0;
  local_24 = local_24 & 0xffffff00;
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_0084bdad(param_1,(int)pcVar2 - (int)(param_1 + 1));
  local_4 = 0;
  FUN_0084cf28(local_28);
  local_4 = 0xffffffff;
  if (0xf < local_10) {
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(local_24);
  }
  ExceptionList = local_c;
  return;
}

