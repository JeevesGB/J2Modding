// FUN_009c310d at 009c310d

void FUN_009c310d(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *unaff_EBX;
  
  FUN_0090f5b7(0x7df);
  FUN_00949419();
  unaff_EBX[4] = 0xbf800000;
  *unaff_EBX = param_1;
  unaff_EBX[1] = param_2;
  unaff_EBX[2] = param_3;
  return;
}

