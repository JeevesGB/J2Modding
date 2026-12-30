// FUN_00884da2 at 00884da2

undefined4 __thiscall FUN_00884da2(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int local_8;
  
  local_8 = param_1;
  if (*param_2 == 1000) {
    param_2 = (int *)0x0;
    iVar1 = Ordinal_651(*(undefined4 *)(param_1 + 0xc),0,&param_2,&local_8);
    if (iVar1 != 0) {
      if (param_2 == (int *)0x200000a) {
        FUN_008843a0();
      }
      else if (param_2 == (int *)0x8200000c) {
        FUN_00884950();
        if ((*(int *)(param_1 + 0xe6c) != 0) && (*(int *)(param_1 + 0xdc0) == 2)) {
          FUN_008845e4();
        }
      }
    }
  }
  else if (*param_2 == 0x3e9) {
    *(undefined4 *)(param_1 + 0xdc0) = 1;
    FUN_0094a4af(*(undefined4 *)(param_1 + 4),0x3e9);
  }
  *param_3 = 1;
  return 0;
}

