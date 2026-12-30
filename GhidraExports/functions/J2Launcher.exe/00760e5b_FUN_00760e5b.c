// FUN_00760e5b at 00760e5b

bool FUN_00760e5b(void)

{
  int iVar1;
  int iVar2;
  undefined1 local_960 [1024];
  char local_560 [1024];
  undefined1 local_160 [320];
  char *local_20 [5];
  int local_c;
  char local_5;
  
  iVar2 = 0;
  local_20[0] = s_SecuExp_exe_00c7d75c;
  local_20[1] = s_temp_ani_00c7da08;
  local_20[2] = s_SintfIcn_ani_00c7d9f8;
  local_20[3] = s_AnalysisLog_sr0_00c7d9e8;
  local_20[4] = s_AnalysisLogApi_sr1_00c7d9d4;
  local_5 = '\x01';
  _memset(local_960,0,0x400);
  _memset(local_560,0,0x400);
  _memset(local_160,0,0x140);
  (*DAT_00cc75f2)(0x400,local_960);
  do {
    _sprintf(local_560,&DAT_00c7d9cc,local_960,local_20[iVar2]);
    local_c = (*DAT_00cc75be)(local_560,local_160);
    if (local_c != -1) {
      iVar1 = (*DAT_00cc75fa)(local_560);
      if (iVar1 == 0) {
        local_5 = '\0';
      }
    }
    (*DAT_00cc75ba)(local_c);
    _memset(local_560,0,0x400);
    _memset(local_160,0,0x140);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 5);
  return local_5 != '\0';
}

