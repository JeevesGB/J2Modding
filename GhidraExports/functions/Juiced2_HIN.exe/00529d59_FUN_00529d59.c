// FUN_00529d59 at 00529d59

void __thiscall FUN_00529d59(void *this,int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  int iVar2;
  char local_1c [16];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar2 = 1;
  do {
    FUN_00570730(this,local_1c,"%d_Menu");
    iVar1 = FUN_0056a1a0(local_1c,0);
    if (iVar2 == *(int *)(param_1 + 0xc)) {
      *(uint *)(iVar1 + 0x154) = *(uint *)(iVar1 + 0x154) | 0x400;
    }
    else {
      *(uint *)(iVar1 + 0x154) = *(uint *)(iVar1 + 0x154) & 0xfffffbff;
    }
    FUN_00570730(extraout_ECX,local_1c,"%d_");
    if (*(int *)(param_1 + 0xc) < iVar2) {
      FUN_0056a230(local_1c,0);
      this = extraout_ECX_01;
    }
    else {
      FUN_0056a3d0(local_1c,0);
      this = extraout_ECX_00;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

