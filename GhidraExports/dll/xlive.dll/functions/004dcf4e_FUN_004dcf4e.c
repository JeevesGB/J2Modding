// FUN_004dcf4e at 004dcf4e

uint __thiscall FUN_004dcf4e(int param_1,undefined4 param_2)

{
  MMRESULT MVar1;
  uint uVar2;
  
  if (((LPMIXERCONTROLDETAILS)(param_1 + 0x88))->cbStruct == 0) {
    uVar2 = 0x80004005;
  }
  else {
    **(undefined4 **)(param_1 + 0x9c) = param_2;
    MVar1 = mixerSetControlDetails
                      (*(HMIXEROBJ *)(param_1 + 4),(LPMIXERCONTROLDETAILS)(param_1 + 0x88),
                       0x80000000);
    uVar2 = -(uint)(MVar1 != 0) & 0x80004005;
  }
  return uVar2;
}

