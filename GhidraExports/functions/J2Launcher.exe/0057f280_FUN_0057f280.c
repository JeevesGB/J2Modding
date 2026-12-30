// FUN_0057f280 at 0057f280

int FUN_0057f280(undefined4 param_1,undefined1 *param_2)

{
  short sVar1;
  int iVar2;
  undefined1 local_114;
  undefined1 local_113;
  undefined1 local_112;
  undefined1 local_111;
  undefined1 local_110;
  undefined1 local_10f;
  undefined1 local_10c;
  undefined1 local_10b;
  undefined1 local_10a;
  undefined1 local_109;
  undefined1 local_108;
  undefined1 local_107;
  undefined1 local_106;
  undefined1 local_105;
  undefined1 local_104;
  undefined1 local_103;
  char local_100 [17];
  undefined1 local_ef;
  undefined1 local_ed;
  undefined1 local_eb;
  undefined1 local_e9;
  undefined1 local_e7;
  undefined1 local_e5;
  
  local_112 = 0xe;
  local_10a = 0xe;
  local_114 = 0x1a;
  local_113 = 0;
  local_111 = 0;
  local_110 = 0xff;
  local_10f = 0;
  local_10c = 0x5a;
  local_10b = 0;
  local_109 = 0;
  local_108 = 0;
  local_107 = 0;
  local_106 = 0;
  local_105 = 0;
  local_104 = 0xff;
  local_103 = 0;
  local_100[0] = '\0';
  sVar1 = FUN_0057f030(param_1,&local_114,6,local_100,0xff,0);
  if ((sVar1 == 0) && (local_100[0] != '\0')) {
    *param_2 = local_eb;
    param_2[1] = local_e9;
    param_2[2] = local_e7;
    param_2[3] = local_e5;
    return 0;
  }
  sVar1 = FUN_0057f030(param_1,&local_10c,10,local_100,0xff,0);
  iVar2 = (int)sVar1;
  if (iVar2 == 0) {
    *param_2 = local_ef;
    param_2[1] = local_ed;
    param_2[2] = local_eb;
    param_2[3] = local_e9;
    iVar2 = 0;
  }
  return iVar2;
}

