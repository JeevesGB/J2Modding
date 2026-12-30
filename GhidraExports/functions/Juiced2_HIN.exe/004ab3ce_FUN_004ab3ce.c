// FUN_004ab3ce at 004ab3ce

void FUN_004ab3ce(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_ECX;
  uint *unaff_EDI;
  int local_28;
  char local_24 [16];
  wchar_t local_14 [4];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  piVar1 = FUN_00575c80(&local_28);
  iVar2 = (**(code **)(*(int *)*piVar1 + 8))();
  FUN_00499328();
  if ((iVar2 == 5) || (iVar2 == 8)) {
    FUN_00570730(extraout_ECX,local_24,"%d ");
    FUN_00444caf(unaff_EDI);
  }
  else {
    FUN_0040c480(unaff_EDI);
    FUN_0040c4c2(unaff_EDI);
    _swprintf_s(local_14,3,L"%d",param_1);
  }
  FUN_0040c515(unaff_EDI);
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

