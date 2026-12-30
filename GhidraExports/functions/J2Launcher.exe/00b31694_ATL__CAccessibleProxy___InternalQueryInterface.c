// ATL::CAccessibleProxy::_InternalQueryInterface at 00b31694

/* Library Function - Single Match
    public: long __thiscall ATL::CAccessibleProxy::_InternalQueryInterface(struct _GUID const &,void
   * *)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

long __thiscall
ATL::CAccessibleProxy::_InternalQueryInterface(CAccessibleProxy *this,_GUID *param_1,void **param_2)

{
  _ATL_INTMAP_ENTRY *p_Var1;
  long lVar2;
  
  p_Var1 = _GetEntries();
  lVar2 = FUN_00b30cc4(this,p_Var1,param_1,param_2);
  return lVar2;
}

