// FUN_0098c632 at 0098c632

void FUN_0098c632(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 local_54;
  int local_50;
  undefined2 local_4c;
  undefined4 local_4a;
  undefined4 local_46;
  undefined4 local_40;
  int local_3c;
  undefined2 local_38 [24];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_50 = param_3;
  local_40 = param_1;
  if ((param_2 != 0) || (param_4 != 0)) {
    local_4c = 2;
    local_46 = 0;
    local_54 = 0;
    local_4a = 0x8000;
    iVar1 = FUN_0099dede(&local_4c,0,&local_54);
    if (iVar1 != -0x7ff8ff86) {
      if (param_2 == 0) {
        FUN_0099e285(&local_4c,param_4,param_5);
      }
      else {
        FUN_0099a422(0x8000,local_40,&local_4c);
      }
    }
  }
  local_3c = 0x17;
  if (param_2 == 0) {
    if (local_50 != 0) {
      local_3c = FUN_00992b34(local_38,local_50,0x17);
      goto LAB_0098c6da;
    }
  }
  else {
    iVar1 = FUN_0099a22c(0x8000,&local_3c,local_38);
    if (-1 < iVar1) goto LAB_0098c6da;
  }
  local_3c = 1;
  local_38[0] = 0;
LAB_0098c6da:
  local_46 = 0;
  local_4c = 5;
  local_4a = 0x8000;
  FUN_0099e285(&local_4c,local_38,local_3c * 2);
  FUN_0045228a();
  return;
}

