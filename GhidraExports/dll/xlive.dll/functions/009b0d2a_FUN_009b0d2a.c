// FUN_009b0d2a at 009b0d2a

undefined4 FUN_009b0d2a(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x1c) == '\x01') {
    uVar1 = FUN_009b097e(param_1,param_2);
  }
  else if (*(char *)(param_1 + 0x1c) == '\x02') {
    uVar1 = 0x80004001;
  }
  else {
    uVar1 = 0x807a100a;
  }
  return uVar1;
}

