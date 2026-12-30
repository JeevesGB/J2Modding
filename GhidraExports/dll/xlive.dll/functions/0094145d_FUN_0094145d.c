// FUN_0094145d at 0094145d

undefined4 FUN_0094145d(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  FUN_0093e5b3(param_2,&param_2);
  if ((param_2 == 0) || (param_3 == 0)) {
    uVar1 = 0x80070057;
  }
  else {
    FUN_0093cf48(param_3,*(uint *)(param_2 + 0xf0) & 3);
    uVar1 = 0;
  }
  return uVar1;
}

