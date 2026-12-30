// FUN_0053cdcd at 0053cdcd

undefined8 __fastcall FUN_0053cdcd(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined4 in_EAX;
  int extraout_ECX;
  
  do {
    *param_3 = 0x30;
    LOCK();
    UNLOCK();
    FUN_004df691(0x844f8d21,0x83fbbeee);
    *param_3 = 0x31;
    param_3 = param_3 + 1;
  } while (extraout_ECX != 1);
  return CONCAT44(param_2,in_EAX);
}

