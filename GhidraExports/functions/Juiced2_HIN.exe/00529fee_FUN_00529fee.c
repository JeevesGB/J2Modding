// FUN_00529fee at 00529fee

void __fastcall FUN_00529fee(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int unaff_EDI;
  char local_18 [16];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_00570730(param_1,local_18,"%d_Menu");
  FUN_0056a1a0(local_18,0);
  iVar1 = FUN_00555d30();
  if (iVar1 != 0) {
    iVar2 = FUN_00555d30();
    iVar1 = *(int *)(unaff_EDI + 0xc);
    iVar2 = (int)*(float *)(iVar2 + 0x10c);
    if (iVar1 == 1) {
      *(undefined4 *)(unaff_EDI + 0x14) = 0xffffffff;
      if (iVar2 == -1) {
        *(undefined4 *)(unaff_EDI + 0x10) = 0xffffffff;
      }
      else {
        *(int *)(unaff_EDI + 0x10) = iVar2;
      }
    }
    if (iVar1 == 2) {
      *(int *)(unaff_EDI + 0x18) = iVar2;
    }
    if (iVar1 == 3) {
      *(int *)(unaff_EDI + 0x1c) = iVar2;
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

