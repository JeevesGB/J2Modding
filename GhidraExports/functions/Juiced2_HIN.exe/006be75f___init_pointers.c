// __init_pointers at 006be75f

/* Library Function - Single Match
    __init_pointers
   
   Library: Visual Studio 2005 Release */

void __cdecl __init_pointers(void)

{
  undefined4 uVar1;
  
  uVar1 = __encoded_null();
  FUN_006c7256(uVar1);
  FUN_006c89ef(uVar1);
  FUN_006bfe3d(uVar1);
  FUN_006c19a5(uVar1);
  FUN_006c89e5(uVar1);
  __initp_misc_winsig(uVar1);
  FUN_004320d2();
  __initp_eh_hooks();
  PTR___exit_007654b0 = (undefined *)FUN_006c0052(0x6be730);
  return;
}

