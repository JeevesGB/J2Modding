// __set_abort_behavior at 006ba090

/* Library Function - Single Match
    __set_abort_behavior
   
   Library: Visual Studio 2005 Release */

uint __cdecl __set_abort_behavior(uint _Flags,uint _Mask)

{
  uint uVar1;
  
  uVar1 = DAT_00765460;
  DAT_00765460 = ~_Mask & DAT_00765460 | _Flags & _Mask;
  return uVar1;
}

