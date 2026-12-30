// FUN_0054f410 at 0054f410

/* WARNING: Type propagation algorithm not settling */

void FUN_0054f410(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 local_194 [4];
  undefined4 local_190;
  int local_18c [77];
  int local_58 [20];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_18c[0] = 0;
  memset(local_18c + 1,0,0x130);
  local_18c[1] = 0x10000;
  if (param_1 == 0) {
    iVar1 = FUN_00559ec9(0xffffffff,0,1,0,&local_190);
    if (iVar1 == 0) {
      iVar1 = 0;
      while ((iVar2 = FUN_00538ebc(local_190,0,local_58,0x50,local_194,0), iVar2 == 0 &&
             (-1 < iVar1))) {
        local_18c[0] = local_58[0];
        iVar1 = FUN_0054f01f(param_2,param_3,0,local_18c,0x200);
      }
      FUN_004fe7a5(local_190);
    }
  }
  else {
    local_18c[0] = param_1;
    FUN_0054f01f(param_2,param_3,0,local_18c,0x200);
  }
  FUN_0045228a();
  return;
}

