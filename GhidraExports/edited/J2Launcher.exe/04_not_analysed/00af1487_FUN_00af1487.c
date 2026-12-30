// FUN_00af1487 at 00af1487

undefined4 __thiscall
FUN_00af1487(int param_1,char *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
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
  FUN_00af6c64(local_3c,param_2,param_3);
  iVar1 = FUN_00af13aa(*(undefined4 *)(param_1 + 0x30));
  if (iVar1 != 0) {
    iVar1 = FUN_00614438(iVar1,0x4d014,&local_58,0x50,&local_58,0x50,&local_8,0);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 4) = 2;
      uVar2 = thunk_FUN_006d4cd5();
      *(undefined4 *)(param_1 + 8) = uVar2;
      _strncpy((char *)(param_1 + 0xc),(char *)&PTR_LAB_0041a880,0x20);
    }
    else {
      if (local_56 == 0) {
        return 0;
      }
      uVar3 = 0x20;
      *(undefined4 *)(param_1 + 4) = 1;
      if (local_51 < 0x20) {
        uVar3 = (uint)local_51;
      }
      *(uint *)(param_1 + 0xc) = uVar3;
      *(uint *)(param_1 + 8) = (uint)local_56;
      FUN_00af6c64(param_1 + 0x10,local_28,uVar3);
    }
  }
  return 1;
}

