// FUN_0044b2c2 at 0044b2c2

void __thiscall FUN_0044b2c2(void *this,int param_1)

{
  int iVar1;
  void *extraout_ECX;
  void *this_00;
  void *local_4c;
  undefined1 local_48 [64];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),(int)this);
  if (*(int *)(DAT_007992a8 + 0x18) == 0xf) {
    iVar1 = FUN_004f77c3();
    local_4c = (void *)FUN_004f77fb();
    this_00 = extraout_ECX;
  }
  else {
    this_00 = *(void **)(*(int *)(iVar1 + 0x278) + 0x7c);
    iVar1 = *(int *)(*(int *)(iVar1 + 0x278) + 0x5c) + (int)this_00;
    local_4c = this_00;
  }
  FUN_00407d83(this_00,iVar1,(int)local_48);
  FUN_00564960();
  if ((int)*(float *)(DAT_007992b4 + 0xc) < (int)local_4c) {
    FUN_0043346a(0xffc9c815);
    if (DAT_007d4738 == 0) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x34) + 0x14 + (int)this * 0x20);
      DAT_007d4738 = 1;
      if (*(int *)(iVar1 + 0x48) == 0) {
        FUN_00565b70();
      }
      FUN_005629a0(*(void **)(iVar1 + 0x48),1.0,0.0,0);
    }
  }
  else {
    DAT_007d4738 = 0;
    FUN_0043346a(0xffba1515);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

