// FUN_00538838 at 00538838

undefined4 FUN_00538838(uint param_1,int param_2)

{
  undefined4 uVar1;
  
  if (((((((param_1 & 0x8000) == 0) || (param_1 == 0x10008001)) || (param_1 == 0x20008003)) ||
       (((param_1 == 0x10008101 || (param_1 == 0x10008102)) ||
        ((param_1 == 0x10008103 || ((param_1 == 0x50008104 || (param_1 == 0x30008105)))))))) ||
      (param_1 == 0x30008106)) ||
     (((((param_1 == 0x20008107 || (param_1 == 0x20008108)) || (param_1 == 0x1000800a)) ||
       (param_1 == 0x1000800b)) || ((param_2 == 0 && (param_1 == 0x40008109)))))) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

