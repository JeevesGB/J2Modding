// FUN_00760f6c at 00760f6c

bool FUN_00760f6c(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined1 local_a5c [1024];
  char local_65c [1024];
  char local_25c [260];
  undefined1 local_158 [44];
  undefined1 local_12c [276];
  char *local_18 [2];
  int local_10;
  int local_c;
  char local_6;
  char local_5;
  
  local_18[0] = s_drm_dialogs_dll_00c7da28;
  local_18[1] = s_sony_ssm_sys_00c6314c;
  local_5 = '\x01';
  _memset(local_a5c,0,0x400);
  _memset(local_65c,0,0x400);
  _memset(local_158,0,0x140);
  (*DAT_00cc75f2)(0x400,local_a5c);
  pcVar1 = DAT_00cc75be;
  local_c = 0;
  do {
    _sprintf(local_65c,&DAT_00c7d9cc,local_a5c,local_18[local_c]);
    local_10 = (*pcVar1)(local_65c,local_158);
    if (local_10 != -1) {
      iVar2 = (*DAT_00cc75fa)(local_65c);
      if (iVar2 == 0) {
        local_5 = '\0';
      }
    }
    (*DAT_00cc75ba)(local_10);
    _memset(local_65c,0,0x400);
    _memset(local_158,0,0x140);
    local_c = local_c + 1;
  } while (local_c < 2);
  _sprintf(local_65c,&DAT_00c7d9cc,local_a5c,s_drm_dyndata___dll_00c7da14);
  local_6 = '\x01';
  _memset(local_25c,0,0x104);
  iVar2 = (*pcVar1)(local_65c,local_158);
  if (iVar2 != -1) {
    while (local_6 != '\0') {
      _sprintf(local_25c,&DAT_00c7d9cc,local_a5c,local_12c);
      iVar3 = (*DAT_00cc75fa)(local_25c);
      if (iVar3 == 0) {
        local_5 = '\0';
      }
      _memset(local_25c,0,0x104);
      iVar3 = (*DAT_00cc75c2)(iVar2,local_158);
      local_6 = iVar3 != 0;
    }
  }
  (*DAT_00cc75ba)(iVar2);
  return local_5 != '\0';
}

