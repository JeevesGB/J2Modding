// FUN_009889df at 009889df

undefined4 __thiscall FUN_009889df(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int local_c;
  uint local_8;
  
  local_c = param_1;
  local_8 = param_1;
  iVar1 = FUN_00988992(param_3);
  if (iVar1 != 0) {
    if (param_4 != (int *)0x0) {
      *param_4 = iVar1;
    }
    local_8 = (uint)(iVar1 - *(int *)(param_1 + 0x1c)) / 0x14;
    local_c = param_2;
    FUN_00988912(&local_c);
  }
  return 0;
}

