// FUN_0093c276 at 0093c276

undefined4 FUN_0093c276(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0093843e(param_1);
  if (iVar1 == 0) {
    uVar2 = 0x8030000a;
  }
  else {
    uVar2 = FUN_0093bb53(param_1,*(undefined4 *)(iVar1 + 0x34),3,0);
  }
  return uVar2;
}

