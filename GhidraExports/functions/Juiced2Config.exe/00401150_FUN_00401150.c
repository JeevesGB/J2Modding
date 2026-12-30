// FUN_00401150 at 00401150

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __thiscall FUN_00401150(void *this,int *param_1,undefined4 param_2)

{
  undefined1 local_450 [1048];
  int iStack_38;
  uint local_4;
  
  local_4 = DAT_00415100 ^ (uint)local_450;
  (**(code **)(*param_1 + 0x14))(param_1,param_2,0,local_450);
  *(uint *)((int)this + 4) = (uint)(iStack_38 == 0x10de);
  *(uint *)((int)this + 8) = (uint)(iStack_38 == 0x10de);
  FUN_00401000(this,param_2,param_1);
  return;
}

