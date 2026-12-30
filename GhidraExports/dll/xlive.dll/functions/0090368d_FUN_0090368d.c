// FUN_0090368d at 0090368d

undefined4 FUN_0090368d(undefined4 param_1,uint param_2)

{
  short sVar1;
  undefined4 uVar2;
  
  sVar1 = (short)param_2;
  if ((((sVar1 == 0x20c) ||
       (4999 < CONCAT11((char)(param_2 & 0xffff),(char)((param_2 & 0xffff) >> 8)))) &&
      (sVar1 != -0x17fc)) && (sVar1 != -0x16fc)) {
    uVar2 = FUN_008f35ac(param_1,param_2);
  }
  else {
    uVar2 = 0x2740;
  }
  return uVar2;
}

