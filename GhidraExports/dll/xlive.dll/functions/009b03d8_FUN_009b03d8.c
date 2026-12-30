// FUN_009b03d8 at 009b03d8

undefined4 FUN_009b03d8(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x1c) == '\x01') {
    uVar1 = FUN_009af57c(param_1);
  }
  else if (*(char *)(param_1 + 0x1c) == '\x02') {
    uVar1 = 0x80004001;
  }
  else {
    uVar1 = 0x807a100a;
  }
  return uVar1;
}

