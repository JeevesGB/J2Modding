// FUN_007c2201 at 007c2201

undefined4 FUN_007c2201(int param_1)

{
  byte *pbVar1;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    return 1;
  }
  pbVar1 = *(byte **)(param_1 + 0x58);
  if ((*pbVar1 & 1) != 0) {
    return 0;
  }
  pbVar1[0x1a8] = 1;
  pbVar1[0x1a9] = 0;
  pbVar1[0x1aa] = 0;
  pbVar1[0x1ab] = 0;
  return 1;
}

