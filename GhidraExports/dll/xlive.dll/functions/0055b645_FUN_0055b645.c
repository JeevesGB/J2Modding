// FUN_0055b645 at 0055b645

void FUN_0055b645(undefined4 param_1,LPWSTR param_2)

{
  int iVar1;
  undefined1 local_128 [8];
  undefined4 local_120;
  undefined1 *local_11c;
  undefined4 local_118;
  undefined2 local_114;
  undefined2 local_112;
  LPCSTR local_110;
  CHAR local_10c [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  FUN_009757fe(local_128,param_1);
  local_11c = local_128;
  local_110 = local_10c;
  local_114 = 0x104;
  local_112 = 0x104;
  local_120 = 0xfffffffd;
  local_118 = 0x40;
  iVar1 = FUN_0055b345(&local_120,&local_114);
  if (-1 < iVar1) {
    MultiByteToWideChar(0xfde9,0,local_110,-1,param_2,0x104);
  }
  FUN_0045228a();
  return;
}

