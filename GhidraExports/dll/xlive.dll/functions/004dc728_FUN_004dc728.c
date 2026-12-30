// FUN_004dc728 at 004dc728

uint __fastcall FUN_004dc728(int param_1)

{
  DWORD DVar1;
  int iVar2;
  LPMIXERCONTROLDETAILS pmxcd;
  MMRESULT MVar3;
  
  iVar2 = FUN_0055efc2();
  pmxcd = (LPMIXERCONTROLDETAILS)(param_1 + 0x58);
  DVar1 = pmxcd->cbStruct;
  *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xb4) - iVar2;
  if (DVar1 == 0) {
    pmxcd = (LPMIXERCONTROLDETAILS)(param_1 + 0x10);
  }
  MVar3 = mixerSetControlDetails(*(HMIXEROBJ *)(param_1 + 4),pmxcd,0x80000000);
  return -(uint)(MVar3 != 0) & 0x80004005;
}

