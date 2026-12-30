// FUN_0093c2cc at 0093c2cc

undefined4 FUN_0093c2cc(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0093843e(param_1);
  if (iVar1 == 0) {
    uVar2 = 0x8030000a;
  }
  else if (param_2 < 3) {
    uVar2 = FUN_0093bb53(param_1,*(undefined4 *)(iVar1 + 0x28),2,param_2);
  }
  else {
    uVar2 = 0x80070057;
  }
  return uVar2;
}

