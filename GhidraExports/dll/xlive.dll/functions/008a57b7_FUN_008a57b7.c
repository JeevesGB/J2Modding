// FUN_008a57b7 at 008a57b7

undefined4 __thiscall FUN_008a57b7(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if ((param_2 == 0) && (param_3 != 0)) {
    uVar1 = FUN_008a362d(0xb2);
  }
  else {
    FUN_0087cfb6();
    FUN_0087dcf1((undefined4 *)(param_1 + 100),&DAT_0044b0cc,param_2);
    uVar1 = *(undefined4 *)(param_1 + 100);
  }
  return uVar1;
}

