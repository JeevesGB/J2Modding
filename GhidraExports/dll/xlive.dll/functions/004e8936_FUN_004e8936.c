// FUN_004e8936 at 004e8936

void __thiscall FUN_004e8936(int param_1,WCHAR *param_2,undefined4 param_3)

{
  BOOL BVar1;
  int iVar2;
  WCHAR local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  BVar1 = PathIsRelativeW(param_2);
  if (BVar1 != 0) {
    iVar2 = FID_conflict__StringCchCopyW_12(local_210,0x104,param_1 + 4);
    if (((iVar2 < 0) || (iVar2 = FUN_0097521d(local_210,0x104,L"Content\\"), iVar2 < 0)) ||
       (iVar2 = FUN_0097521d(local_210,0x104,param_2), iVar2 < 0)) goto LAB_004e89b9;
    param_2 = local_210;
  }
  FID_conflict__StringCchCopyW_12(param_3,0x104,param_2);
LAB_004e89b9:
  FUN_0045228a();
  return;
}

