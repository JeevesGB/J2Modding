// FUN_00988992 at 00988992

int __thiscall FUN_00988992(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((param_2 != 0) && (iVar1 = FUN_00987ede(param_2), iVar1 != 0)) {
    *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
    return iVar1;
  }
  local_18 = 0;
  local_10 = 0;
  local_c = 0;
  local_14 = param_2;
  local_8 = 1;
  FUN_00988892(&local_18);
  return *(int *)(param_1 + 8) + -0x14;
}

