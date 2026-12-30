// FUN_0041f985 at 0041f985

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_0041f985(undefined4 param_1,undefined2 param_2)

{
  undefined4 in_EAX;
  
  out(0x24,in_EAX);
  in(param_2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

