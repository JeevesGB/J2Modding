// FUN_0044a930 at 0044a930

void FUN_0044a930(void)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 uVar2;
  void *this;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int iVar3;
  int local_38;
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar3 = 0;
  FUN_0056a230("A_",0);
  FUN_0056a3d0("S_",0);
  local_38 = 2;
  uVar2 = extraout_ECX;
  do {
    iVar1 = iVar3 + DAT_007992a4;
    FUN_00570730(uVar2,local_28,"S_D%dScore");
    FUN_0056a1a0(local_28,0);
    iVar1 = *(int *)(*(int *)(iVar1 + 0x34) + 0x278);
    this = (void *)(*(int *)(iVar1 + 0x7c) + *(int *)(iVar1 + 0x5c));
    FUN_00407d83(this,(int)this,(int)local_28);
    FUN_0043346a(0xffffffff);
    FUN_00564960();
    FUN_00570730(extraout_ECX_00,local_28,"S_D%dName");
    FUN_0056a1a0(local_28,0);
    FUN_004f67a4();
    FUN_00564960();
    iVar3 = iVar3 + 0x80;
    local_38 = local_38 + -1;
    uVar2 = extraout_ECX_01;
  } while (local_38 != 0);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

