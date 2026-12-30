// ATL::InlineIsEqualUnknown at 00b87b88

/* Library Function - Single Match
    int __stdcall ATL::InlineIsEqualUnknown(struct _GUID const &)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

int ATL::InlineIsEqualUnknown(_GUID *param_1)

{
  int local_8;
  
  if ((((*(int *)param_1 == 0) && (*(int *)(param_1 + 4) == 0)) && (*(int *)(param_1 + 8) == 0xc0))
     && (*(int *)(param_1 + 0xc) == 0x46000000)) {
    local_8 = 1;
  }
  else {
    local_8 = 0;
  }
  return local_8;
}

