// Ordinal_5230 at 004e4983

void Ordinal_5230(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 uint param_9,uint param_10,uint param_11,uint param_12,uint param_13,int param_14,
                 int param_15)

{
  int iVar1;
  uint uVar2;
  undefined *local_28;
  int local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
                    /* 0xe4983  5230   */
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_20 = param_5;
  uStack_1c = param_6;
  local_10 = param_3;
  uStack_18 = param_7;
  local_c = param_4;
  uStack_14 = param_8;
  local_24 = param_15;
  iVar1 = FUN_005388b3(1);
  if (((((-1 < iVar1) && (iVar1 = FUN_00538809(param_1,0,0), iVar1 != 0)) && (param_2 < 0x80000000))
      && (((((byte)local_10 & 0xe0) == 0x80 && (param_11 <= param_9)) &&
          ((param_12 <= param_10 && ((param_9 < 0x80000000 && (param_10 < 0x80000000)))))))) &&
     ((param_13 < 0x80000000 &&
      (((param_13 == 0 || (param_14 != 0)) && (uVar2 = FUN_00547cbe(), uVar2 < 0x20000000)))))) {
    local_28 = &DAT_00a6d428;
    iVar1 = FUN_004e491a(param_1,param_2,local_10,local_c,local_20,uStack_1c,uStack_18,uStack_14,
                         param_9,param_10,param_9 - param_11,param_10 - param_12,param_13,param_14);
    if (((-1 < iVar1) &&
        ((iVar1 = FUN_005386f9(0xfb,0xb0057,local_24,&local_28,4), -1 < iVar1 ||
         (iVar1 == -0x7ff8fc1b)))) && (local_24 == 0)) {
      Ordinal_1082(0);
    }
  }
  FUN_0045228a();
  return;
}

