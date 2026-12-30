// FUN_009b2737 at 009b2737

uint FUN_009b2737(uint param_1,uint param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)param_2 & 0x3ff;
  if ((uVar1 < 0x100) && (0x1ff < (ushort)param_1)) {
    param_2 = param_2 + 0xfc00;
  }
  else if ((0x2ff < uVar1) && ((ushort)param_1 < 0x200)) {
    param_2 = param_2 + 0x400;
  }
  return param_2 & 0xfffffc00 | param_1;
}

