// FUN_008a0c60 at 008a0c60

void FUN_008a0c60(undefined4 param_1)

{
  int iVar1;
  int local_31c;
  undefined1 local_315;
  WCHAR local_314;
  undefined1 local_312 [518];
  CHAR local_10c [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_315 = 0;
  FID_conflict__StringCchCopyA_12(local_10c,0x104,param_1);
  FUN_00548bc0(local_10c,0x104,&DAT_004033d4);
  FUN_00548bc0(local_10c,0x104,"GFWLUpdate.dll");
  local_314 = L'\0';
  memset(local_312,0,0x206);
  local_31c = MultiByteToWideChar(0,1,local_10c,-1,(LPWSTR)0x0,0);
  if ((local_31c != 0) && (local_31c < 0x105)) {
    iVar1 = MultiByteToWideChar(0,1,local_10c,-1,&local_314,local_31c);
    if (iVar1 == local_31c) {
                    /* WARNING: Subroutine does not return */
      FUN_004d436c(&local_314,0,&local_31c);
    }
  }
  FUN_0045228a();
  return;
}

