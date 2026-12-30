// FUN_0090b843 at 0090b843

undefined4 FUN_0090b843(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) == 0xb) {
    uVar1 = FUN_0090f020(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

