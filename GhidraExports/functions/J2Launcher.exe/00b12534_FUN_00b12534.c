// FUN_00b12534 at 00b12534

bool FUN_00b12534(void)

{
  int iVar1;
  int iVar2;
  undefined1 local_154 [320];
  int local_14 [3];
  char local_5;
  
  iVar2 = 0;
  local_14[0] = 0x40a188;
  local_14[1] = 0x40a170;
  local_5 = '\x01';
  _memset(local_154,0,0x140);
  do {
    iVar1 = local_14[iVar2];
    local_14[2] = switchD_00409f94::caseD_7(iVar1,local_154);
    if (local_14[2] != -1) {
      iVar1 = switchD_00409f94::caseD_6(iVar1);
      if (iVar1 == 0) {
        local_5 = '\0';
      }
    }
    switchD_00409f94::caseD_5(local_14[2]);
    _memset(local_154,0,0x140);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  return local_5 != '\0';
}

