// FUN_00987022 at 00987022

undefined4 FUN_00987022(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  char *_Dest;
  char *pcVar3;
  int iVar4;
  char local_108 [12];
  char *pcStack_fc;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    _Dest = local_108;
    pcVar3 = s__s_drivers__s_00c8fe60;
    iVar1 = param_1;
    iVar4 = param_2;
    _sprintf(_Dest,s__s_drivers__s_00c8fe60,param_1,param_2);
    iVar1 = FUN_00580470(&param_1,_Dest,pcVar3,iVar1,iVar4,unaff_EDI,unaff_ESI);
    pcStack_fc = local_108;
    local_108[8] = 'l';
    local_108[9] = 'p';
    local_108[10] = -0x68;
    local_108[0xb] = '\0';
    uVar2 = (*DAT_00cc765e)();
    if (iVar1 != 0) {
      pcStack_fc = (char *)&param_1;
      local_108[8] = '|';
      local_108[9] = 'p';
      local_108[10] = -0x68;
      local_108[0xb] = '\0';
      FUN_00580c40();
    }
    if ((uVar2 != 0xffffffff) && ((uVar2 & 0x10) == 0)) {
      pcStack_fc = (char *)0x1;
      local_108[8] = '\0';
      local_108[9] = '\0';
      local_108[10] = '\0';
      local_108[0xb] = '\0';
      local_108[4] = '\0';
      local_108[5] = '\0';
      local_108[6] = '\0';
      local_108[7] = '\0';
      local_108[0] = '\x03';
      local_108[1] = '\0';
      local_108[2] = '\0';
      local_108[3] = '\0';
      pcStack_fc = (char *)FUN_00582200(local_108,0xc0000000,3,0);
      if (pcStack_fc == (char *)0xffffffff) {
        return 1;
      }
      local_108[8] = -0x50;
      local_108[9] = 'p';
      local_108[10] = -0x68;
      local_108[0xb] = '\0';
      (*DAT_00cc74aa)();
    }
  }
  return 0;
}

