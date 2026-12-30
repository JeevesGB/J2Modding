// FUN_0098e5cb at 0098e5cb

void __thiscall FUN_0098e5cb(int param_1,undefined4 param_2,char param_3,int param_4,char param_5)

{
  int iVar1;
  uint uVar2;
  uint extraout_EAX;
  uint uVar3;
  int local_c8;
  int local_c4;
  uint local_c0;
  int local_bc;
  char local_b5;
  undefined4 local_b4;
  undefined1 local_b0 [168];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_c4 = 0;
  local_c8 = 0;
  local_b4 = 0;
  local_bc = FUN_0098d52d(0xfffe07d1,&local_b4,0);
  if (-1 < local_bc) {
    local_bc = FUN_009992e9(local_b4,param_2,&local_c0,&local_c4,&local_c8);
    FUN_0098c5e5(&local_b4,0);
    if (local_bc < 0) {
      if ((param_5 != '\0') && (param_4 != 0)) {
        FUN_009990fb(param_4,local_b0);
        local_bc = FUN_0098e447(local_b0,1);
        goto LAB_0098e85d;
      }
      local_c0 = 0;
    }
    if (((param_4 != 0) && ((local_c0 & 8) != 0)) &&
       (iVar1 = FUN_0098d52d(0xfffe07d1,&local_b4,0), -1 < iVar1)) {
      local_bc = FUN_0099971d(local_b4,param_4,0);
      FUN_0098c5e5(&local_b4,0);
    }
    uVar2 = local_c0 & 1;
    if (((param_3 != '\0') || (uVar2 != 0)) || (local_c4 != local_c8)) {
      EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x218));
      if ((param_3 == '\0') && (uVar2 == 0)) {
        uVar3 = extraout_EAX & 0xffffff00;
      }
      else {
        uVar3 = 1;
      }
      local_bc = FUN_00997a5c(param_2,param_1,uVar3,(byte)(local_c0 >> 2) & 1);
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x218));
      if ((-1 < local_bc) && ((uVar2 != 0 || (local_c4 != local_c8)))) {
        iVar1 = FUN_0098d52d(0xfffe07d1,&local_b4,0);
        if (-1 < iVar1) {
          FUN_0099937f(local_b4,param_2,0,1,local_c4);
        }
        FUN_0098c5e5(&local_b4,0);
      }
      if (param_3 != '\0') {
        local_b5 = '\0';
        local_bc = FUN_0099b969(param_2,param_1,1,&local_b5);
        if ((-1 < local_bc) && ((local_c0 & 2) != 0)) {
          iVar1 = FUN_0098d52d(0xfffe07d1,&local_b4,0);
          if (-1 < iVar1) {
            FUN_00999ab0(local_b4,param_2,0,2);
          }
          FUN_0098c5e5(&local_b4,0);
        }
        if ((local_b5 != '\0') && (iVar1 = FUN_0099578a(param_1), iVar1 < 0)) {
          iVar1 = FUN_0098d52d(0xfffe07d1,&local_b4,0);
          if (-1 < iVar1) {
            FUN_0099c25f(local_b4,0x40640010);
          }
          FUN_0098c5e5(&local_b4,0);
        }
      }
    }
  }
LAB_0098e85d:
  FUN_0045228a();
  return;
}

