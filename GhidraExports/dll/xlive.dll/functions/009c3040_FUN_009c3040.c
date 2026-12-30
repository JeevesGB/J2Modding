// FUN_009c3040 at 009c3040

undefined4 FUN_009c3040(int param_1)

{
  undefined4 uStack_8;
  
  if (((param_1 == 0x5823) || (param_1 == 0x5812)) || (param_1 == 0x25)) {
    uStack_8 = 1;
  }
  else if (((param_1 == 0x5822) || (param_1 == 0x5813)) || (param_1 == 0x27)) {
    uStack_8 = 2;
  }
  else if (((param_1 == 0x5820) || (param_1 == 0x5810)) || (param_1 == 0x26)) {
    uStack_8 = 3;
  }
  else if (((param_1 == 0x5821) || (param_1 == 0x5811)) || (param_1 == 0x28)) {
    uStack_8 = 4;
  }
  else if (param_1 == 9) {
    uStack_8 = 7;
  }
  else if ((param_1 == 0x5806) || (param_1 == 0x21)) {
    uStack_8 = 5;
  }
  else if ((param_1 == 0x5807) || (param_1 == 0x22)) {
    uStack_8 = 6;
  }
  else {
    uStack_8 = 0;
  }
  return uStack_8;
}

