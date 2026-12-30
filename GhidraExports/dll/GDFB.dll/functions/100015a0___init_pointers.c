// __init_pointers at 100015a0

/* Library Function - Single Match
    __init_pointers
   
   Library: Visual Studio 2005 Release */

void __cdecl __init_pointers(void)

{
  undefined4 uVar1;
  
  uVar1 = __encoded_null();
  FUN_100034b2(uVar1);
  FUN_100033d3(uVar1);
  FUN_10002d5a(uVar1);
  FUN_100033c9(uVar1);
  FUN_100033bf(uVar1);
  __initp_misc_winsig(uVar1);
  FUN_100025d0();
  __initp_eh_hooks();
  PTR___exit_1000a000 = (undefined *)FUN_10001658(0x10001580);
  return;
}

