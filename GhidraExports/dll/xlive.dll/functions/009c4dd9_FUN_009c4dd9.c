// FUN_009c4dd9 at 009c4dd9

uint __thiscall FUN_009c4dd9(int param_1,uint param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x44) != 0) {
    FUN_009833ba();
    if (*(int *)(param_1 + 0x44) != 0) {
      FUN_009c4cda(1);
    }
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    FUN_00982ccb();
    if (*(int *)(param_1 + 0x40) != 0) {
      FUN_009c4cfb(1);
    }
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x15c);
  if (iVar1 != -1) {
    Ordinal_5251(iVar1);
    *(int *)(param_1 + 0x15c) = -1;
  }
  if (0 < (int)param_2) {
    param_2 = param_2 & 0xffff | 0x80070000;
  }
  return param_2;
}

