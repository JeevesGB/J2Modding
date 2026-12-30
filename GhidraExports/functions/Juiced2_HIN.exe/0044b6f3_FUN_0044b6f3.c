// FUN_0044b6f3 at 0044b6f3

void __thiscall FUN_0044b6f3(void *this,int param_1)

{
  int iVar1;
  void *this_00;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar2;
  undefined4 extraout_ECX_02;
  int iVar3;
  char local_48 [64];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),(int)this);
  iVar1 = *(int *)(iVar1 + 0x278);
  this_00 = (void *)(*(int *)(iVar1 + 0x5c) + *(int *)(iVar1 + 0x7c));
  FUN_00407d83(this_00,(int)this_00,(int)local_48);
  iVar3 = (int)this * 0x2c;
  FUN_00564960();
  if ((int)*(float *)(DAT_007992b4 + 0xc) < *(int *)(iVar1 + 0x7c)) {
    FUN_0043346a(0xffc9c815);
    uVar2 = extraout_ECX;
    if (*(int *)(*(int *)(param_1 + 0x34) + 0x24 + iVar3) == 0) {
      iVar3 = *(int *)(param_1 + 0x34) + iVar3;
      iVar1 = *(int *)(iVar3 + 0x14);
      *(undefined4 *)(iVar3 + 0x24) = 1;
      if (*(int *)(iVar1 + 0x48) == 0) {
        FUN_00565b70();
      }
      FUN_005629a0(*(void **)(iVar1 + 0x48),1.0,0.0,0);
      uVar2 = extraout_ECX_00;
    }
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x24 + iVar3) = 0;
    FUN_0043346a(0xffba1515);
    uVar2 = extraout_ECX_01;
  }
  FUN_00570730(uVar2,local_48,"%d");
  FUN_00564960();
  FUN_00570730(extraout_ECX_02,local_48,"/%d");
  FUN_00564960();
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

