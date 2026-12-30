// FUN_0088173d at 0088173d

void __thiscall
FUN_0088173d(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  param_1[0x11] = param_5;
  param_1[0x12] = param_6;
  param_1[0x13] = param_4;
  param_1[0x10] = 0x43;
  FUN_005431b5(param_1[0x23]);
  param_1[0x23] = 0;
  local_10 = 0;
  local_c = Ordinal_5320(param_2,param_3,*(undefined1 *)(DAT_00a7900c + 0x6b8),&local_10,0,0);
  if (local_c == 0x7a) {
    iVar1 = FUN_00543191(local_10);
    param_1[0x23] = iVar1;
  }
  if (param_1[0x23] != 0) {
    param_1[0xc] = (int)FUN_00880ee7;
    local_c = Ordinal_5320(param_2,param_3,*(undefined1 *)(DAT_00a7900c + 0x6b8),&local_10,
                           param_1[0x23],param_1 + 1);
  }
  if ((local_c == 0) || (local_c == 0x3e5)) {
    FUN_0087ff4a(0,0);
  }
  else {
    param_1[0xc] = 0;
    (**(code **)(*param_1 + 0x1c))(0x43);
  }
  FUN_0045228a();
  return;
}

