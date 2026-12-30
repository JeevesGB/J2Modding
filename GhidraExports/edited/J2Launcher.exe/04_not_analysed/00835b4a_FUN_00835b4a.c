// FUN_00835b4a at 00835b4a

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_00835b4a(byte *param_1,byte *param_2,int param_3,undefined4 param_4,byte *param_5,
                 uint *param_6)

{
  byte *pbVar1;
  byte bVar2;
  undefined2 uVar3;
  byte *pbVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 local_1c;
  undefined4 local_18;
  byte local_14 [4];
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  byte *local_c;
  int local_8;
  
  pbVar4 = param_5;
  local_8 = 0;
  uVar6 = *param_6;
  local_c = param_5 + 1;
  uVar5 = *(undefined4 *)param_5;
  uVar3 = *(undefined2 *)(param_5 + 4);
  local_14[0] = *param_5;
  local_18 = *(undefined4 *)(param_5 + 4);
  local_14[1] = param_5[1];
  local_14[2] = param_5[2];
  local_f = (char)((ushort)uVar3 >> 8);
  local_e = (char)*(undefined2 *)(param_5 + 6);
  local_10 = (char)uVar3;
  local_14[3] = param_5[3];
  local_d = (char)((ushort)*(undefined2 *)(param_5 + 6) >> 8);
  if (param_3 != 0) {
    param_5 = (byte *)param_3;
    local_1c = uVar5;
    do {
      if (uVar6 == 0) {
        FUN_0098f000(&local_1c,param_4,1);
        local_14[1] = (byte)((uint)local_1c >> 8);
        local_14[2] = (byte)((uint)local_1c >> 0x10);
        local_14[3] = (byte)((uint)local_1c >> 0x18);
        local_f = (char)((uint)local_18 >> 8);
        local_10 = (char)local_18;
        local_8 = local_8 + 1;
        local_14[0] = (byte)local_1c;
        local_e = (char)((uint)local_18 >> 0x10);
        local_d = (char)((uint)local_18 >> 0x18);
        uVar5 = local_1c;
      }
      pbVar1 = local_14 + uVar6;
      bVar2 = *param_1;
      param_1 = param_1 + 1;
      uVar6 = uVar6 + 1 & 7;
      param_5 = (byte *)((int)param_5 + -1);
      *param_2 = *pbVar1 ^ bVar2;
      param_2 = param_2 + 1;
    } while (param_5 != (byte *)0x0);
    if (local_8 != 0) {
      *pbVar4 = (byte)uVar5;
      *local_c = (byte)((uint)uVar5 >> 8);
      local_c[1] = (byte)((uint)uVar5 >> 0x10);
      local_c[2] = (byte)((uint)uVar5 >> 0x18);
      local_c[3] = (byte)local_18;
      local_c[4] = (byte)((uint)local_18 >> 8);
      local_c[5] = (byte)((uint)local_18 >> 0x10);
      local_c[6] = (byte)((uint)local_18 >> 0x18);
    }
  }
  *param_6 = uVar6;
  return;
}

