// FUN_00869273 at 00869273

void FUN_00869273(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined1 local_5c [84];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  iVar1 = FUN_0086886f(0x10);
  param_3[2] = iVar1;
  if (iVar1 == 0) {
    local_60 = 0xc000009a;
  }
  else {
    param_3[1] = 0x10;
    *param_3 = 7;
    FUN_008688b4(param_1);
    iVar1 = FUN_00868e12(param_1,param_2,0x2a,&local_68,&local_64);
    if (iVar1 == 0) {
      FUN_009a60b2(local_5c);
      FUN_009a60d8(local_5c,local_64,local_68);
      FUN_009a61bd(local_5c,param_3[2],0x10);
    }
    else {
      local_60 = 0xc000009a;
    }
    FUN_0086891f();
  }
  FUN_0045228a();
  return;
}

