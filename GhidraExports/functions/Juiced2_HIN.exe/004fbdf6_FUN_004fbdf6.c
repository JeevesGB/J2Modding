// FUN_004fbdf6 at 004fbdf6

void FUN_004fbdf6(void)

{
  undefined4 *in_EAX;
  int *piVar1;
  undefined4 uVar2;
  
  in_EAX[3] = 0;
  in_EAX[1] = 0;
  in_EAX[2] = 0;
  in_EAX[5] = 0;
  in_EAX[4] = 0;
  DAT_007992b0 = 0;
  piVar1 = FUN_00571db0();
  uVar2 = FUN_00401063(0xe8,0x10,0,0,piVar1);
  *in_EAX = uVar2;
  in_EAX[10] = 0;
  FUN_004fbe3e();
  return;
}

