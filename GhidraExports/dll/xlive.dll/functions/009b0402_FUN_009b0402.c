// FUN_009b0402 at 009b0402

undefined4 FUN_009b0402(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x1c) == '\x01') {
    uVar1 = FUN_009af61b(param_1,param_2,param_3);
  }
  else if (*(char *)(param_1 + 0x1c) == '\x02') {
    uVar1 = 0x80004001;
  }
  else {
    uVar1 = 0x807a100a;
  }
  return uVar1;
}

