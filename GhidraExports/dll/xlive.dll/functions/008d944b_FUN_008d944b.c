// FUN_008d944b at 008d944b

void __thiscall
FUN_008d944b(int *param_1,undefined1 *param_2,undefined4 param_3,int param_4,undefined1 *param_5,
            int param_6,int param_7,undefined4 param_8)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 extraout_EDX;
  undefined1 local_150 [12];
  undefined2 local_144;
  undefined4 local_142;
  undefined4 uStack_13e;
  undefined4 uStack_13a;
  undefined4 uStack_136;
  undefined2 uStack_132;
  undefined2 uStack_130;
  undefined2 local_12e;
  undefined2 uStack_12c;
  undefined4 local_128;
  uint local_124;
  undefined4 local_120;
  uint local_11c;
  int local_118;
  undefined1 *local_114;
  uint local_110;
  undefined1 *local_10c;
  undefined1 local_108 [255];
  undefined1 local_9;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_10c = param_5;
  local_144 = 0;
  local_142 = 0;
  uStack_13e = 0;
  uStack_13a = 0;
  uStack_136 = 0;
  uStack_132 = 0;
  uStack_130 = 0;
  local_12e = 0;
  local_114 = param_2;
  local_118 = param_4;
  if ((((param_4 != 0) && (param_2 != (undefined1 *)0x0)) ||
      (iVar1 = FUN_004e3521(param_1[10],&local_144), -1 < iVar1)) &&
     ((local_118 != 0 ||
      (iVar1 = FUN_00984c54(CONCAT22(uStack_12c,local_12e),&local_118), -1 < iVar1)))) {
    if (param_2 == (undefined1 *)0x0) {
      iVar1 = FUN_00984c2a(CONCAT22(local_12e,uStack_130),&local_128);
      if ((iVar1 < 0) || (iVar1 = Ordinal_5334(local_128,local_150), iVar1 != 0)) goto LAB_008d96b3;
      param_2 = local_150;
      local_114 = param_2;
    }
    uVar2 = FUN_008d7d0f(param_1);
    if (uVar2 == 0) {
      local_120 = 0;
      local_110 = 0;
    }
    else {
      local_120 = *(undefined4 *)(param_1[2] + 0x34);
      local_110 = *(uint *)(param_1[2] + 0x38);
      if (uVar2 < local_110) {
        local_110 = uVar2;
      }
      uVar2 = (**(code **)(*param_1 + 0x34))();
      if (uVar2 < local_110) {
        local_110 = uVar2;
      }
    }
    if (local_10c == (undefined1 *)0x0) {
      local_10c = &DAT_004365b0;
    }
    if ((param_2[10] & 1) == 0) {
      local_9 = 0;
      if ((*(uint *)(param_1[2] + 0xc) & 0x200) == 0) {
        local_11c = (uint)*(ushort *)param_1[9];
        local_124 = (uint)((ushort *)param_1[9])[1];
      }
      else {
        FUN_00984911(&local_11c,&local_124);
      }
      iVar1 = FUN_00547ca0(local_108,0xff,"%sX-Schema-Ver: %u.%u\r\n",local_10c,local_11c & 0xffff,
                           local_124 & 0xffff);
      if (iVar1 < 0) goto LAB_008d96b3;
      local_10c = local_108;
    }
    else {
      param_1[0x7cc] = param_1[0x7cc] & 0xfffffffe;
    }
    iVar1 = *(int *)(param_1[2] + 0x1c);
    iVar3 = FUN_00983793(local_114);
    if ((-1 < iVar3) && ((param_7 == 0 || (iVar3 = FUN_00982c96(param_7), -1 < iVar3)))) {
      FUN_008d7e27(iVar1 + param_6,0);
      iVar1 = FUN_00983851(param_1 + 0xf,param_3,local_118,local_10c,((undefined4 *)param_1[2])[6],
                           iVar1,extraout_EDX,local_120,local_110,param_8,*(undefined4 *)param_1[2])
      ;
      if (-1 < iVar1) {
        param_1[4] = 6 - (uint)(param_6 != 0);
      }
    }
  }
LAB_008d96b3:
  FUN_0045228a();
  return;
}

