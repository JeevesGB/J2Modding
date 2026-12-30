// FUN_00939ca4 at 00939ca4

undefined4 FUN_00939ca4(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0093843e(param_1);
  if (iVar1 == 0) {
    uVar2 = 0x8030000a;
  }
  else {
    if (param_2 == 1) {
      *(undefined4 *)(iVar1 + 0x4c) = param_3;
    }
    else {
      *(undefined4 *)(iVar1 + 0x48) = param_3;
    }
    uVar2 = 0;
  }
  return uVar2;
}

