// FUN_004f450a at 004f450a

undefined4 FUN_004f450a(short *param_1)

{
  undefined4 uVar1;
  
  if ((*param_1 == 0x5a4d) && (param_1[9] == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x8004bb11;
  }
  return uVar1;
}

