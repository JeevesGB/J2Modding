// FUN_0093db8d at 0093db8d

undefined4 FUN_0093db8d(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    uVar1 = 0x80070057;
  }
  else {
    FUN_0093cf48(param_3,*(uint *)(param_2 + 0x84) >> 4 & 3);
    uVar1 = 0;
  }
  return uVar1;
}

