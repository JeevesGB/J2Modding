// FUN_0083501b at 0083501b

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_0083501b(byte *param_1,byte *param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,byte *param_7,uint *param_8)

{
  byte *pbVar1;
  byte bVar2;
  undefined2 uVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 local_1c;
  undefined4 local_18;
  byte local_14 [4];
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  byte *local_c;
  int local_8;
  
  pbVar4 = param_7;
  local_8 = 0;
  uVar7 = *param_8;
  local_c = param_7 + 1;
  uVar5 = *(undefined4 *)param_7;
  uVar3 = *(undefined2 *)(param_7 + 4);
  local_14[0] = *param_7;
  uVar6 = *(undefined4 *)(param_7 + 4);
  local_14[1] = param_7[1];
  local_14[2] = param_7[2];
  local_14[3] = param_7[3];
  local_f = (char)((ushort)uVar3 >> 8);
  local_e = (char)*(undefined2 *)(param_7 + 6);
  local_d = (char)((ushort)*(undefined2 *)(param_7 + 6) >> 8);
  local_10 = (char)uVar3;
  if (param_3 != 0) {
    param_7 = (byte *)param_3;
    local_1c = uVar5;
    local_18 = uVar6;
    do {
      if (uVar7 == 0) {
        FUN_00990da4(&local_1c,param_4,param_5,param_6);
        local_14[1] = (byte)((uint)local_1c >> 8);
        local_14[0] = (byte)local_1c;
        local_14[2] = (byte)((uint)local_1c >> 0x10);
        local_14[3] = (byte)((uint)local_1c >> 0x18);
        local_f = (char)((uint)local_18 >> 8);
        local_10 = (char)local_18;
        local_8 = local_8 + 1;
        local_e = (char)((uint)local_18 >> 0x10);
        local_d = (char)((uint)local_18 >> 0x18);
        uVar5 = local_1c;
        uVar6 = local_18;
      }
      pbVar1 = local_14 + uVar7;
      bVar2 = *param_1;
      param_1 = param_1 + 1;
      uVar7 = uVar7 + 1 & 7;
      param_7 = (byte *)((int)param_7 + -1);
      *param_2 = *pbVar1 ^ bVar2;
      param_2 = param_2 + 1;
    } while (param_7 != (byte *)0x0);
    if (local_8 != 0) {
      *pbVar4 = (byte)uVar5;
      *local_c = (byte)((uint)uVar5 >> 8);
      local_c[1] = (byte)((uint)uVar5 >> 0x10);
      local_c[2] = (byte)((uint)uVar5 >> 0x18);
      local_c[3] = (byte)uVar6;
      local_c[4] = (byte)((uint)uVar6 >> 8);
      local_c[5] = (byte)((uint)uVar6 >> 0x10);
      local_c[6] = (byte)((uint)uVar6 >> 0x18);
    }
  }
  *param_8 = uVar7;
  return;
}

