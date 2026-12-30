// FUN_004dd0ce at 004dd0ce

void __thiscall FUN_004dd0ce(int *param_1,uint *param_2)

{
  MMRESULT MVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_64;
  UINT_PTR local_60 [2];
  tagWAVEINCAPSW local_58;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 4));
  uVar3 = 0;
  if (param_1[2] < 1) {
    local_60[1] = 0x80004005;
  }
  else {
    *param_2 = 0;
    local_60[1] = 0;
    local_60[0] = 0;
    local_64 = 0;
    MVar1 = waveInMessage((HWAVEIN)0xffffffff,0x2017,(DWORD_PTR)local_60,(DWORD_PTR)&local_64);
    if (MVar1 == 0) {
      memset(&local_58,0,0x50);
      MVar1 = waveInGetDevCapsW(local_60[0],&local_58,0x50);
      if ((MVar1 == 0) && (param_1[2] != 0)) {
        do {
          iVar2 = wcsncmp(local_58.szPname,(wchar_t *)**(undefined4 **)(*param_1 + uVar3 * 4),0x20);
          if (iVar2 == 0) {
            *param_2 = uVar3;
            break;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < (uint)param_1[2]);
      }
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 4));
  FUN_0045228a();
  return;
}

