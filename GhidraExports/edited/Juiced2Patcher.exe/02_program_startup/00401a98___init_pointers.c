// __init_pointers at 00401a98

/* Library Function - Single Match
    __init_pointers
   
   Library: Visual Studio 2005 Release */

void __cdecl __init_pointers(void)

{
  undefined4 uVar1;
  
  uVar1 = __encoded_null();
  FUN_00403618(uVar1);
  FUN_00403539(uVar1);
  FUN_00401605(uVar1);
  FUN_0040352f(uVar1);
  FUN_00403525(uVar1);
  __initp_misc_winsig(uVar1);
  FUN_00401cbd();
  __initp_eh_hooks();
  PTR___exit_0040a180 = (undefined *)FUN_00402571(0x401a69);
  return;
}

