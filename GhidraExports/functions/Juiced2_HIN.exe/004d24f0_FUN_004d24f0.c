// FUN_004d24f0 at 004d24f0

void __thiscall FUN_004d24f0(void *this,undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  void *extraout_ECX;
  uint uVar2;
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  uVar2 = 0;
  if (param_3 != 0) {
    do {
      uVar2 = uVar2 + 1;
      FUN_00570730(this,local_28,"%s%02d");
      iVar1 = FUN_0056a1a0(local_28,0);
      FUN_0047f22c(iVar1 + 0x5c);
      this = extraout_ECX;
    } while (uVar2 < param_3);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

