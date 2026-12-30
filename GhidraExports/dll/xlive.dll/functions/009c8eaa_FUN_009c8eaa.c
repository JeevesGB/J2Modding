// FUN_009c8eaa at 009c8eaa

undefined4 FUN_009c8eaa(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Ordinal_5324();
  if (iVar1 == 1) {
    uVar2 = 0x23;
  }
  else if (iVar1 == 2) {
    uVar2 = 0x21;
  }
  else {
    if (iVar1 != 3) {
      return 0x8000ffff;
    }
    uVar2 = 0x24;
  }
  uVar2 = FUN_0086b92a(1,uVar2);
  uVar2 = FID_conflict__StringCchCopyW_12(param_1,param_2,uVar2);
  return uVar2;
}

