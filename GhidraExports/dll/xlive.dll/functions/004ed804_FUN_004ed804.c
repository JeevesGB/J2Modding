// FUN_004ed804 at 004ed804

void __fastcall FUN_004ed804(int param_1)

{
  HANDLE hFile;
  BOOL BVar1;
  LPVOID lpBuffer;
  size_t local_224;
  LARGE_INTEGER local_220;
  HANDLE local_218;
  DWORD local_214;
  WCHAR local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_214 = FUN_004e7e59(param_1 + 0x34,local_210);
  if (-1 < (int)local_214) {
    SetLastError(0);
    hFile = CreateFileW(local_210,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
    local_218 = hFile;
    if (hFile == (HANDLE)0xffffffff) {
      local_214 = GetLastError();
      if (local_214 == 0) {
        local_214 = 0x507;
      }
      else if ((int)local_214 < 1) goto LAB_004ed98b;
      local_214 = local_214 & 0xffff | 0x80070000;
    }
    else {
      local_214 = FUN_004ed652(hFile,0);
      if (-1 < (int)local_214) {
        BVar1 = GetFileSizeEx(hFile,&local_220);
        if (((BVar1 == 0) || (local_220.s.HighPart != 0)) || (0x3fff < local_220.s.LowPart)) {
          local_214 = GetLastError();
          if (0 < (int)local_214) {
            local_214 = local_214 & 0xffff | 0x80070000;
          }
        }
        else {
          lpBuffer = (LPVOID)FUN_00543191(local_220.s.LowPart);
          if (lpBuffer == (LPVOID)0x0) {
            local_214 = 0x8007000e;
          }
          else {
            BVar1 = ReadFile(local_218,lpBuffer,local_220.s.LowPart,&local_224,(LPOVERLAPPED)0x0);
            if ((BVar1 == 0) || (local_224 != local_220.s.LowPart)) {
              local_214 = 0x8000ffff;
            }
            else {
              *(size_t *)(param_1 + 0x4f3c) = local_224;
              memcpy((void *)(param_1 + 0xf3c),lpBuffer,local_224);
              *(undefined4 *)(param_1 + 0x4f40) = 1;
            }
            FUN_005431b5(lpBuffer);
          }
        }
      }
      Ordinal_5251(local_218);
    }
  }
LAB_004ed98b:
  FUN_0045228a();
  return;
}

