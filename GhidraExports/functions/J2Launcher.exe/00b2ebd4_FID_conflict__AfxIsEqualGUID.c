// FID_conflict:_AfxIsEqualGUID at 00b2ebd4

/* Library Function - Multiple Matches With Different Base Names
    int __cdecl ATL::InlineIsEqualGUID(struct _GUID const &,struct _GUID const &)
    int __cdecl _AfxIsEqualGUID(struct _GUID const &,struct _GUID const &)
    _InlineIsEqualGUID
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

undefined4 FID_conflict__AfxIsEqualGUID(int *param_1,int *param_2)

{
  undefined4 local_8;
  
  if ((((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) &&
     (param_1[3] == param_2[3])) {
    local_8 = 1;
  }
  else {
    local_8 = 0;
  }
  return local_8;
}

