// FUN_009b9165 at 009b9165

undefined4 FUN_009b9165(byte *param_1,byte *param_2,undefined4 *param_3)

{
  byte *pbVar1;
  undefined4 uVar2;
  
  for (pbVar1 = param_1; (pbVar1 != param_2 && ((*pbVar1 & 0x80) == 0)); pbVar1 = pbVar1 + 1) {
  }
  if (((pbVar1 < param_2) && ((*pbVar1 & 0x7f) != 0)) &&
     (pbVar1 + (1 - (int)param_1) < (byte *)0x26)) {
    *param_3 = pbVar1 + (1 - (int)param_1);
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

