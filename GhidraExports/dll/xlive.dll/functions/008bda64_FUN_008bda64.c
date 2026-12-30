// FUN_008bda64 at 008bda64

undefined4 __thiscall FUN_008bda64(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_008c398c(*(undefined4 *)(param_1 + 0x228));
  if (iVar1 == 0) {
    uVar2 = 0x80070002;
  }
  else {
    uVar2 = FUN_0093c616(*(undefined4 *)(param_1 + 0x228),iVar1,param_2);
  }
  return uVar2;
}

