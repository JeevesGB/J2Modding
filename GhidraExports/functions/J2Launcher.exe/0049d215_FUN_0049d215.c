// FUN_0049d215 at 0049d215

/* WARNING: Removing unreachable block (ram,0x0049d1b0) */

void __fastcall FUN_0049d215(byte param_1)

{
  int in_stack_fffffff9;
  
  DAT_44c783fb = DAT_44c783fb & param_1;
  (*(code *)(in_stack_fffffff9 + -0x29bc))();
  LOCK();
  UNLOCK();
  FUN_004df691(0x84459270,0x83fbbef1);
  return;
}

