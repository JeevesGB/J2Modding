// FUN_0057c570 at 0057c570

/* WARNING: Removing unreachable block (ram,0x0057c639) */
/* WARNING: Removing unreachable block (ram,0x0057c5cc) */
/* WARNING: Removing unreachable block (ram,0x0057c61c) */
/* WARNING: Removing unreachable block (ram,0x0057c672) */

void __cdecl FUN_0057c570(int param_1,char *param_2)

{
  int iVar1;
  LPCSTR local_120;
  int local_11c;
  CHAR local_110;
  undefined1 local_10f [267];
  
  _vsprintf(&DAT_007de660,param_2,&stack0x0000000c);
  FUN_0040c570(&DAT_007de660);
  FUN_0040ca01();
  local_110 = '\0';
  _memset(local_10f,0,0x103);
  SHGetSpecialFolderPathA((HWND)0x0,&local_110,param_1,1);
  FUN_0040c974(&local_110);
  while( true ) {
    if (local_11c - (int)local_120 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (local_11c - (int)local_120) + -1;
    }
    if (iVar1 == 1) break;
    FUN_0057c850(*local_120);
    if (local_120[1] == '\\') {
      CreateDirectoryA((LPCSTR)0x0,(LPSECURITY_ATTRIBUTES)0x0);
    }
  }
  CreateDirectoryA(local_120,(LPSECURITY_ATTRIBUTES)0x0);
  if (local_120 != (LPCSTR)0x0) {
    FUN_0056e3b0((int)local_120);
  }
  return;
}

