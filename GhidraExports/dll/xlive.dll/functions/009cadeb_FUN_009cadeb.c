// FUN_009cadeb at 009cadeb

int __thiscall FUN_009cadeb(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_009ca645(param_2,param_3);
  if (-1 < iVar1) {
    iVar1 = FUN_009cfe17(param_2,param_3,L"reducedTitle",param_1 + 0x74);
    if (-1 < iVar1) {
      if (*(int *)(param_1 + 0x2c) == 8) {
        FUN_009cfe17(param_2,param_3,L"seriesTitle",param_1 + 0x78);
      }
      FUN_009cfe17(param_2,param_3,L"description",param_1 + 0x28);
    }
  }
  param_3 = iVar1;
  return param_3;
}

