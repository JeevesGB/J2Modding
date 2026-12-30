// FUN_00982758 at 00982758

bool FUN_00982758(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = 1 << ((byte)param_2 & 0x1f);
  return (*(uint *)(param_1 + (param_2 >> 5) * 4) & uVar1) == uVar1;
}

