// FUN_008d76cc at 008d76cc

void __thiscall FUN_008d76cc(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_38;
  undefined4 local_34;
  int local_30;
  undefined1 local_2c [32];
  DWORD local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar3 = param_2[0x11];
  local_34 = param_3;
  local_30 = param_1;
  if ((uint)(param_2[0x12] + iVar3) < 0x3d) {
    iVar2 = FUN_008d6a7a(*param_2,param_2[1],&local_38);
    iVar1 = local_30;
    if (iVar2 == 0) {
      local_c = 0x80150003;
    }
    else {
      memcpy((void *)(local_38 * 0x168 + iVar3 + 0x39c + local_30),param_2 + 2,param_2[0x12]);
      iVar3 = FUN_0097e86e(*param_2,param_2[1],0x3c,local_38 * 0x168 + 0x39c + iVar1,0x24,local_2c,0
                          );
      if (iVar3 == 0) {
        if ((int)local_c < 0) goto LAB_008d76fe;
        local_c = 0;
      }
      else {
        local_c = GetLastError();
      }
      if (-1 < (int)local_c) {
        uVar4 = 0;
        goto LAB_008d7703;
      }
    }
  }
  else {
    local_c = 0x80070057;
  }
LAB_008d76fe:
  uVar4 = 0x65b;
LAB_008d7703:
  FUN_00538718(local_34,uVar4,local_c,0);
  FUN_0045228a();
  return;
}

