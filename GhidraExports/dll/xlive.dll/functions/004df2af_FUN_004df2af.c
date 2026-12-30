// FUN_004df2af at 004df2af

void __thiscall FUN_004df2af(undefined4 *param_1,int param_2)

{
  MMRESULT MVar1;
  
  MVar1 = waveInUnprepareHeader((HWAVEIN)*param_1,*(LPWAVEHDR *)(param_2 + 0x10),0x20);
  FUN_004dc7bd(MVar1);
  return;
}

