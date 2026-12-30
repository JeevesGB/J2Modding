// FUN_004df272 at 004df272

void __thiscall FUN_004df272(undefined4 *param_1,int param_2)

{
  LPWAVEHDR pwh;
  MMRESULT MVar1;
  
  pwh = *(LPWAVEHDR *)(param_2 + 0x10);
  pwh->dwBytesRecorded = 0;
  pwh->dwFlags = 0;
  MVar1 = waveInPrepareHeader((HWAVEIN)*param_1,pwh,0x20);
  if (MVar1 == 0) {
    MVar1 = waveInAddBuffer((HWAVEIN)*param_1,pwh,0x20);
  }
  FUN_004dc7bd(MVar1);
  return;
}

