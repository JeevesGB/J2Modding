// FUN_004f7f31 at 004f7f31

undefined4 FUN_004f7f31(int *param_1)

{
  char *_Str1;
  int iVar1;
  uint uVar2;
  char *local_68 [24];
  int local_8;
  
  uVar2 = 0;
  local_68[0] = "None";
  local_68[1] = (char *)0x0;
  local_68[2] = "AtEvent";
  local_68[3] = (char *)0x1;
  local_68[4] = "DRS_Approach";
  local_68[5] = (char *)0x2;
  local_68[6] = "GridPreview";
  local_68[7] = (char *)0x3;
  local_68[8] = "RaceCountDown";
  local_68[9] = (char *)0x4;
  local_68[10] = "RollingStart";
  local_68[0xb] = (char *)0x5;
  local_68[0xc] = "Racing";
  local_68[0xd] = (char *)0x6;
  local_68[0xe] = "RaceFinish";
  local_68[0xf] = (char *)0x7;
  local_68[0x10] = "RaceResults";
  local_68[0x11] = (char *)0x8;
  local_68[0x12] = "RacePodium";
  local_68[0x13] = (char *)0x9;
  local_68[0x14] = "PinkslipPodium";
  local_68[0x15] = (char *)0xa;
  local_68[0x16] = (char *)0x0;
  local_68[0x17] = (char *)0x0;
  _Str1 = (char *)(**(code **)(*param_1 + 4))();
  do {
    iVar1 = __stricmp(_Str1,local_68[uVar2 * 2]);
    if (iVar1 == 0) {
      *(char **)(local_8 + 0x74) = local_68[uVar2 * 2 + 1];
      return 1;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0xc);
  return 1;
}

