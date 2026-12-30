// FUN_00939ba3 at 00939ba3

undefined4 FUN_00939ba3(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00937f8a(param_1,DAT_00ab6104);
  if (iVar1 == 0) {
    uVar2 = 0x80300016;
  }
  else {
    if (param_2 == 0) {
      *(uint *)(iVar1 + 0xf0) = *(uint *)(iVar1 + 0xf0) & 0xfffffff7;
    }
    else {
      *(uint *)(iVar1 + 0xf0) = *(uint *)(iVar1 + 0xf0) | 8;
    }
    uVar2 = 0;
  }
  return uVar2;
}

