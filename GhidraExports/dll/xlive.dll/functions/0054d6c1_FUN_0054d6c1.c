// FUN_0054d6c1 at 0054d6c1

void FUN_0054d6c1(undefined4 param_1,DWORD *param_2,DWORD *param_3)

{
  int iVar1;
  BOOL BVar2;
  ULARGE_INTEGER local_228;
  ULARGE_INTEGER local_220;
  ULARGE_INTEGER local_218;
  WCHAR local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_0055b645(param_1,local_210);
  if (-1 < iVar1) {
    BVar2 = GetDiskFreeSpaceExW(local_210,&local_220,&local_218,&local_228);
    if (BVar2 != 0) {
      *param_3 = local_220.s.LowPart;
      param_3[1] = local_220.s.HighPart;
      *param_2 = local_218.s.LowPart;
      param_2[1] = local_218.s.HighPart;
    }
  }
  FUN_0045228a();
  return;
}

