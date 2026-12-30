// FUN_007c227a at 007c227a

int FUN_007c227a(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  (*DAT_00cc7482)(0);
  if (*(int *)(*(int *)(param_1 + 0x58) + 0x1a8) != 0) {
    FUN_007c2223(param_1);
  }
  if (((**(byte **)(param_1 + 0x58) & 4) == 0) ||
     (*(int *)(param_1 + 0x10) != *(int *)(param_1 + 0x14))) {
    iVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x38))(param_1,0x17,param_2,param_3);
  }
  else {
    if (*(int *)(*(byte **)(param_1 + 0x58) + 4) == 0) {
      iVar1 = FUN_007c3515(param_1,0x17,param_2,param_3);
      if (iVar1 < 1) {
        return iVar1;
      }
      *(int *)(*(int *)(param_1 + 0x58) + 4) = iVar1;
    }
    *(undefined4 *)(param_1 + 0x18) = 2;
    iVar1 = FUN_00761fab(*(undefined4 *)(param_1 + 0x10),0xb,0,0);
    if (0 < iVar1) {
      *(undefined4 *)(param_1 + 0x18) = 1;
      FUN_007bd4cd(param_1);
      **(uint **)(param_1 + 0x58) = **(uint **)(param_1 + 0x58) & 0xfffffffb;
      iVar1 = *(int *)(*(int *)(param_1 + 0x58) + 4);
      *(undefined4 *)(*(int *)(param_1 + 0x58) + 4) = 0;
    }
  }
  return iVar1;
}

