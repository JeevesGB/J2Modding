// FUN_00584bc3 at 00584bc3

bool __thiscall
FUN_00584bc3(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  int local_18 [3];
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_18[1] = 0;
  local_18[0] = param_3 << 0xb;
  local_18[2] = param_4;
  local_c = param_2;
  uVar1 = FUN_00583a02(*(undefined4 *)(param_1 + 0x30));
  iVar2 = (*DAT_00cc75ae)(uVar1,0x2403e,local_18,0x10,param_5,param_6,&local_8,0);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 4) = 2;
    uVar1 = (*DAT_00cc7492)();
    *(undefined4 *)(param_1 + 8) = uVar1;
    _strncpy((char *)(param_1 + 0xc),s_DeviceIoControl_00c63a98,0x20);
  }
  return iVar2 == 0;
}

