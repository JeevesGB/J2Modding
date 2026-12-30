// FUN_00939cff at 00939cff

undefined4 FUN_00939cff(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0093eb31(param_1,DAT_00ab6174);
  if (iVar1 == 0) {
    uVar2 = 0x8030000a;
  }
  else {
    FUN_0093e5b3(iVar1,&param_1);
    uVar2 = FUN_00937f06(param_2);
  }
  return uVar2;
}

