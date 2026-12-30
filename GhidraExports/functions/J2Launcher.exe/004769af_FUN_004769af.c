// FUN_004769af at 004769af

undefined4 FUN_004769af(uint *param_1,byte param_2)

{
  undefined4 in_EAX;
  
  *param_1 = *param_1 >> (param_2 & 0x1f) | *param_1 << 0x20 - (param_2 & 0x1f);
  return in_EAX;
}

