// FUN_00949209 at 00949209

int FUN_00949209(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = DAT_00ab7b74;
  if (DAT_00ab7b74 != 0) {
    FUN_00949095();
  }
  DAT_00ab7b74 = FUN_0093eb98(param_1);
  if (DAT_00ab6424 != (int *)0x0) {
    (**(code **)(*DAT_00ab6424 + 0x10))(DAT_00ab6424,DAT_00ab7b74);
  }
  return iVar1;
}

