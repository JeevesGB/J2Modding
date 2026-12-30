// FUN_004dcf1b at 004dcf1b

uint __fastcall FUN_004dcf1b(int param_1)

{
  MMRESULT MVar1;
  
  if (((LPMIXERCONTROLDETAILS)(param_1 + 0x40))->cbStruct != 0) {
    **(undefined4 **)(param_1 + 0xb0) = 1;
    MVar1 = mixerSetControlDetails
                      (*(HMIXEROBJ *)(param_1 + 4),(LPMIXERCONTROLDETAILS)(param_1 + 0x40),
                       0x80000000);
    return -(uint)(MVar1 != 0) & 0x80004005;
  }
  return 0x80004005;
}

