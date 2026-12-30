// FUN_009846f8 at 009846f8

void __thiscall FUN_009846f8(uint param_1,undefined4 param_2,undefined4 param_3,byte *param_4)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint local_84;
  undefined4 local_80;
  uint local_7c;
  byte *local_78;
  undefined1 local_74 [88];
  byte local_1c [20];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  uVar3 = 0;
  local_80 = param_2;
  local_78 = param_4;
  do {
    if (param_1 == 0) {
      FUN_0045228a();
      return;
    }
    local_84 = (uVar3 & 0xff0000 | uVar3 >> 0x10) >> 8 | (uVar3 & 0xff00 | uVar3 << 0x10) << 8;
    FUN_009a63d9(local_74);
    FUN_009a6406(local_74,local_80,param_3);
    FUN_009a6406(local_74,&local_84,4);
    FUN_009a64eb(local_74,local_1c,0x14);
    if (param_1 < 0x15) {
      uVar2 = param_1;
      if (param_1 != 0) goto LAB_00984796;
    }
    else {
      uVar2 = 0x14;
LAB_00984796:
      pbVar1 = local_78;
      local_7c = uVar2;
      do {
        *pbVar1 = *pbVar1 ^ pbVar1[(int)(local_1c + -(int)local_78)];
        pbVar1 = pbVar1 + 1;
        local_7c = local_7c - 1;
      } while (local_7c != 0);
    }
    local_78 = local_78 + uVar2;
    param_1 = param_1 - uVar2;
    uVar3 = uVar3 + 1;
  } while( true );
}

