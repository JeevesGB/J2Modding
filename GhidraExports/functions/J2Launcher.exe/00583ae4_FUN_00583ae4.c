// FUN_00583ae4 at 00583ae4

undefined4 __thiscall
FUN_00583ae4(int param_1,char *param_2,size_t param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  size_t _Size;
  undefined2 local_58;
  byte local_56;
  undefined1 local_55;
  undefined1 local_54;
  undefined1 local_53;
  undefined1 local_52;
  byte local_51;
  undefined1 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 local_3c [20];
  undefined1 local_28 [32];
  undefined4 local_8;
  
  local_8 = 0;
  _memset(&local_58,0,0x50);
  local_44 = param_4;
  local_4c = param_5;
  local_50 = *param_2 != -0x4a;
  local_58 = 0x2c;
  local_55 = 0;
  local_54 = 0;
  local_53 = 0;
  local_52 = (undefined1)param_3;
  local_40 = 0x30;
  local_51 = 0x18;
  local_48 = 5000;
  FID_conflict__memcpy(local_3c,param_2,param_3);
  iVar1 = FUN_00583a02(*(undefined4 *)(param_1 + 0x30));
  if (iVar1 != 0) {
    iVar1 = (*DAT_00cc75ae)(iVar1,0x4d014,&local_58,0x50,&local_58,0x50,&local_8,0);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 4) = 2;
      uVar2 = (*DAT_00cc7492)();
      *(undefined4 *)(param_1 + 8) = uVar2;
      _strncpy((char *)(param_1 + 0xc),s_DeviceIoControl_00c63a98,0x20);
    }
    else {
      if (local_56 == 0) {
        return 0;
      }
      _Size = 0x20;
      *(undefined4 *)(param_1 + 4) = 1;
      if (local_51 < 0x20) {
        _Size = (size_t)local_51;
      }
      *(size_t *)(param_1 + 0xc) = _Size;
      *(uint *)(param_1 + 8) = (uint)local_56;
      FID_conflict__memcpy((void *)(param_1 + 0x10),local_28,_Size);
    }
  }
  return 1;
}

