// FUN_009c927b at 009c927b

void FUN_009c927b(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;
  uint local_8;
  
  iVar1 = FUN_00973c94(&local_c);
  if (iVar1 < 0) {
    if (iVar1 == -0x7feae7fe) {
      uVar2 = FUN_0086b92a(1,0x26);
      FID_conflict__StringCchCopyW_12(param_1,param_2,uVar2);
    }
  }
  else {
    local_8 = local_8 & 0xffff;
    FUN_004d9674(param_1,param_2,L"PC.%012I64X",local_c,local_8);
  }
  return;
}

