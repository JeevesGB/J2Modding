// __init_pointers at 0040430d

/* Library Function - Single Match
    __init_pointers
   
   Library: Visual Studio 2005 Release */

void __cdecl __init_pointers(void)

{
  undefined4 uVar1;
  
  uVar1 = __encoded_null();
  FUN_00403fdb(uVar1);
  FUN_004079cc(uVar1);
  FUN_004061e9(uVar1);
  FUN_0040659d(uVar1);
  FUN_004079c2(uVar1);
  __initp_misc_winsig(uVar1);
  FUN_00404532(uVar1);
  __initp_eh_hooks(uVar1);
  PTR___exit_004404a4 = (undefined *)__encode_pointer(__exit);
  return;
}

