// ATL::AtlAdd<unsigned_int> at 0055eb07

/* Library Function - Single Match
    long __cdecl ATL::AtlAdd<unsigned int>(unsigned int *,unsigned int,unsigned int)
   
   Library: Visual Studio 2008 Release */

long __cdecl ATL::AtlAdd<unsigned_int>(uint *param_1,uint param_2,uint param_3)

{
  if (-param_2 - 1 < param_3) {
    return -0x7ff8ffa9;
  }
  *param_1 = param_2 + param_3;
  return 0;
}

