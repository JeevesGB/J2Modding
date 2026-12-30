// FUN_008f1cee at 008f1cee

uint __thiscall FUN_008f1cee(int param_1,uint *param_2)

{
  uint uVar1;
  
  if (param_2 == (uint *)0x0) {
    uVar1 = *(uint *)(param_1 + 0x38);
  }
  else {
    uVar1 = *param_2;
  }
  return -(uint)(uVar1 != param_1 + 0x38U) & uVar1;
}

