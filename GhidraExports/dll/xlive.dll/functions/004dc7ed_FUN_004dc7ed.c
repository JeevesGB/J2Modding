// FUN_004dc7ed at 004dc7ed

void FUN_004dc7ed(wchar_t *param_1,UINT_PTR *param_2)

{
  UINT UVar1;
  MMRESULT MVar2;
  int iVar3;
  UINT_PTR uDeviceID;
  tagWAVEINCAPSW local_58;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (((param_1 != (wchar_t *)0x0) && (UVar1 = waveInGetNumDevs(), UVar1 != 0)) &&
     (uDeviceID = 0, UVar1 != 0)) {
    do {
      memset(&local_58,0,0x50);
      MVar2 = waveInGetDevCapsW(uDeviceID,&local_58,0x50);
      if (MVar2 != 0) break;
      iVar3 = wcsncmp(local_58.szPname,param_1,0x20);
      if (iVar3 == 0) {
        *param_2 = uDeviceID;
        break;
      }
      uDeviceID = uDeviceID + 1;
    } while (uDeviceID < UVar1);
  }
  FUN_0045228a();
  return;
}

