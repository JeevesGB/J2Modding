// FUN_008fd687 at 008fd687

int FUN_008fd687(int param_1)

{
  uint uVar1;
  
  uVar1 = param_1 + 0x28U & 0xffffff80;
  if (uVar1 <= (param_1 - 1U & 0xffffff80)) {
    param_1 = uVar1 + 0x58;
  }
  return param_1;
}

