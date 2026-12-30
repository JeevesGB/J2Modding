// FUN_004dc6ba at 004dc6ba

float10 __fastcall FUN_004dc6ba(int param_1)

{
  float fVar1;
  float fVar2;
  LPMIXERCONTROLDETAILS pmxcd;
  MMRESULT MVar3;
  int iVar4;
  
  pmxcd = (LPMIXERCONTROLDETAILS)(param_1 + 0x58);
  if (pmxcd->cbStruct == 0) {
    pmxcd = (LPMIXERCONTROLDETAILS)(param_1 + 0x10);
  }
  MVar3 = mixerGetControlDetailsW(*(HMIXEROBJ *)(param_1 + 4),pmxcd,0x80000000);
  if (MVar3 == 0) {
    iVar4 = *(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0xb4);
    fVar1 = (float)iVar4;
    if (iVar4 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar2 = (float)*(int *)(param_1 + 0xb8);
    if (*(int *)(param_1 + 0xb8) < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    fVar1 = (fVar1 / fVar2) * 100.0;
  }
  else {
    fVar1 = 0.0;
  }
  return (float10)fVar1;
}

