// FUN_00401000 at 00401000

void __cdecl FUN_00401000(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  _PROCESS_INFORMATION local_558;
  _STARTUPINFOA local_548;
  char local_504 [256];
  CHAR local_404 [256];
  char local_304 [256];
  CHAR local_204 [256];
  CHAR local_104 [256];
  uint local_4;
  
  local_4 = DAT_0040a004 ^ (uint)&local_558;
  Sleep(5000);
  if (1 < param_1) {
    GetCurrentDirectoryA(0x100,local_204);
    GetCurrentDirectoryA(0x100,local_404);
    GetCurrentDirectoryA(0x100,local_104);
    _strcat_s(local_204,0x100,s__Juiced2_HIN_exe_0040acc0);
    _strcat_s(local_404,0x100,s__Juiced2_HIN_exe_cfg_0040acd4);
    _strcat_s(local_104,0x100,s__J2Launcher_exe_0040acec);
    _strcpy_s(local_504,0x100,*(char **)(param_2 + 4));
    _strcpy_s(local_304,0x100,*(char **)(param_2 + 4));
    _strcat_s(local_504,0x100,s__Juiced2_HIN_exe_0040acc0);
    _strcat_s(local_304,0x100,s__Juiced2_HIN_exe_cfg_0040acd4);
    iVar1 = CopyFileA(local_504,local_204,0);
    for (iVar2 = 0; (iVar1 == 0 && (iVar2 < 0xf)); iVar2 = iVar2 + 1) {
      Sleep(1000);
      iVar1 = CopyFileA(local_504,local_204,0);
    }
    iVar1 = CopyFileA(local_304,local_404,0);
    for (iVar2 = 0; (iVar1 == 0 && (iVar2 < 0xf)); iVar2 = iVar2 + 1) {
      Sleep(1000);
      iVar1 = CopyFileA(local_304,local_404,0);
    }
    Sleep(2000);
    _memset(&local_548,0,0x44);
    local_548.cb = 0x44;
    CreateProcessA(local_104,(LPSTR)0x0,(LPSECURITY_ATTRIBUTES)0x0,(LPSECURITY_ATTRIBUTES)0x0,0,8,
                   (LPVOID)0x0,(LPCSTR)0x0,&local_548,&local_558);
  }
  __security_check_cookie(local_4 ^ (uint)&local_558);
  return;
}

