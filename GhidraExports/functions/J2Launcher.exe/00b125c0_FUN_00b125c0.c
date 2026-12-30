// FUN_00b125c0 at 00b125c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00b125c0(void)

{
  int iVar1;
  int iVar2;
  undefined1 local_954 [1024];
  char local_554 [1024];
  undefined1 local_154 [320];
  undefined **local_14 [2];
  int local_c;
  char local_5;
  
  iVar2 = 0;
  local_14[0] = &switchD_0040a0fe::switchdataD_0040a1b4;
  local_14[1] = (undefined **)0x40a1a4;
  local_5 = '\x01';
  _memset(local_154,0,0x140);
  _memset(local_954,0,0x400);
  _memset(local_554,0,0x400);
  (*_caseD_7)(local_954,0x400);
  do {
    _sprintf(local_554,(char *)0x40a19c,local_954,local_14[iVar2]);
    local_c = switchD_00409f94::caseD_7(local_554,local_154);
    if (local_c != -1) {
      iVar1 = switchD_00409f94::caseD_6(local_554);
      if (iVar1 == 0) {
        local_5 = '\0';
      }
    }
    switchD_00409f94::caseD_5(local_c);
    _memset(local_554,0,0x400);
    _memset(local_154,0,0x140);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  return local_5 != '\0';
}

