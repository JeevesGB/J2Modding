// FUN_00af1c83 at 00af1c83

undefined4
FUN_00af1c83(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,uint *param_7,undefined1 *param_8)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_54;
  char local_53;
  undefined1 local_52;
  undefined1 local_51;
  undefined1 local_4c;
  undefined1 local_4b;
  undefined4 local_48;
  undefined4 local_44;
  byte local_40;
  undefined1 local_3f;
  undefined1 local_3d;
  int local_3c;
  undefined1 local_24 [16];
  undefined1 local_14 [16];
  
  iVar1 = FUN_00483fad(0,1,0,0);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    _memset(&local_54,0,0x50);
    local_52 = *param_1;
    local_4c = param_1[4];
    local_4b = param_1[8];
    local_48 = param_5;
    local_44 = param_4;
    local_3f = (undefined1)param_3;
    local_54 = 2;
    local_40 = 0xe;
    local_51 = 0x48;
    local_3c = iVar1;
    FUN_00af6c64(local_24,param_2,param_3);
    iVar3 = FUN_00af19cf(&local_54);
    if (iVar3 == 0) {
      thunk_FUN_0060814a(iVar1,0xffffffff);
    }
    if (local_53 == '\x01') {
      uVar2 = 0;
    }
    else {
      if (((param_6 != 0) && (param_7 != (uint *)0x0)) && (uVar4 = *param_7, 0 < (int)uVar4)) {
        if ((int)(uint)local_40 < (int)uVar4) {
          uVar4 = (uint)local_40;
        }
        FUN_00af6c64(param_6,local_14,uVar4);
        uVar4 = (uint)local_40;
        if ((int)*param_7 <= (int)(uint)local_40) {
          uVar4 = *param_7;
        }
        *param_7 = uVar4;
      }
      if (param_8 != (undefined1 *)0x0) {
        *param_8 = local_3d;
      }
      uVar2 = 0xffffffff;
    }
    FUN_00716778(iVar1);
  }
  return uVar2;
}

