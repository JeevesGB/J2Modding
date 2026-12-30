// Remove at 009c39ce

/* Library Function - Multiple Matches With Same Base Name
    public: int __thiscall CMSPArray<struct ITStream *,8,8>::Remove(struct ITStream * &)
    public: int __thiscall CMSPArray<struct ITTerminal *,8,8>::Remove(struct ITTerminal * &)
    public: int __thiscall CMSPArray<struct
   CMSPCallMultiGraph::_THREADPOOLWAITBLOCK,8,8>::Remove(struct
   CMSPCallMultiGraph::_THREADPOOLWAITBLOCK &)
   
   Libraries: Visual Studio 2012 Release, Visual Studio 2015 Release, Visual Studio 2017 Release,
   Visual Studio 2019 Release */

undefined4 Remove(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0090c615(param_1);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_009c3857(iVar1);
  }
  return uVar2;
}

