// FUN_008f1d72 at 008f1d72

uint __thiscall FUN_008f1d72(int param_1,uint *param_2)

{
  uint uVar1;
  
  if (param_2 == (uint *)0x0) {
    uVar1 = *(uint *)(param_1 + 0xb2c);
  }
  else {
    uVar1 = *param_2;
  }
  return -(uint)(uVar1 != param_1 + 0xb2cU) & uVar1;
}

