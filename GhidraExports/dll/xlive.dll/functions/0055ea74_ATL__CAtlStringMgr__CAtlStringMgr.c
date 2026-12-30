// ATL::CAtlStringMgr::CAtlStringMgr at 0055ea74

/* Library Function - Single Match
    public: __thiscall ATL::CAtlStringMgr::CAtlStringMgr(struct ATL::IAtlMemMgr *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall ATL::CAtlStringMgr::CAtlStringMgr(CAtlStringMgr *this,IAtlMemMgr *param_1)

{
  *(IAtlMemMgr **)(this + 4) = param_1;
  *(undefined ***)this = &PTR_Allocate_00406738;
  *(undefined4 *)(this + 0x14) = 2;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined2 *)(this + 0x18) = 0;
  *(undefined2 *)(this + 0x1a) = 0;
  *(CAtlStringMgr **)(this + 8) = this;
  return;
}

