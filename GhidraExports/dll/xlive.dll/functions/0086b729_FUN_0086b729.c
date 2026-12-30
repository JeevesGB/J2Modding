// FUN_0086b729 at 0086b729

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */

void FUN_0086b729(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  undefined1 auStack_844 [1996];
  undefined4 uStack_78;
  undefined4 local_68 [14];
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_c = 0;
  local_10 = 0;
  local_68[0] = 0;
  uStack_78 = 0x86b755;
  FUN_0086882b(auStack_844,2000,param_5,*param_6);
  FUN_0086876d(param_2);
  local_28 = param_1 + 0x29c;
  local_30 = 0x17;
  local_2c = 0x10;
  iVar1 = FUN_00868f09(local_68,param_1 + 0x2b0,*(undefined4 *)(param_1 + 0x2ac),0x1d,&local_10);
  if (iVar1 == 0) {
    local_1c = param_3;
    local_20 = param_4;
    local_14 = *param_6;
    local_18 = param_5;
    local_24 = 0xffffff7d;
    iVar1 = FUN_0086ab5b(local_68,param_1 + 0x22c,param_1 + 0x26c,&local_30,0,param_2,local_10,
                         0x20000000,&local_24,0,&local_14,&local_18);
    if (iVar1 == 0) {
      *param_6 = local_14;
      goto LAB_0086b819;
    }
  }
  local_c = 0xc000009a;
LAB_0086b819:
  FUN_0045228a();
  return;
}

