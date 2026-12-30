// __init_pointers at 004068b4

/* Library Function - Single Match
    __init_pointers
   
   Library: Visual Studio 2005 Release */

void __cdecl __init_pointers(void)

{
  undefined4 uVar1;
  
  uVar1 = __encoded_null();
  FUN_00408fd5(uVar1);
  FUN_00409cb7(uVar1);
  FUN_004061dc(uVar1);
  FUN_00409cad(uVar1);
  FUN_00409ca3(uVar1);
  __initp_misc_winsig(uVar1);
  FUN_0040993a();
  __initp_eh_hooks();
  PTR___exit_00415134 = (undefined *)FUN_00407d1c(0x406885);
  return;
}

