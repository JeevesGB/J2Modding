// FUN_005837d0 at 005837d0

undefined4 FUN_005837d0(code *param_1,undefined4 param_2,int param_3,uint param_4,int param_5)

{
  int iVar1;
  undefined4 local_10;
  int iStack_c;
  ushort local_8;
  
  if (param_1 == (code *)0x0) {
    return 2;
  }
  local_10 = 0x43;
  if (param_5 != 0) {
    local_10 = 0x20043;
  }
  iStack_c = (param_4 >> 8) << 0x18;
  local_8 = (ushort)(byte)param_4;
  if (param_3 != 0) {
    FUN_005834b2();
    iVar1 = (*param_1)(param_2,&local_10,10,param_3,param_4);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 1;
}

