// ATL::CAtlStringMgr::Allocate at 0055eb2d

/* Library Function - Single Match
    public: virtual struct ATL::CStringData * __thiscall ATL::CAtlStringMgr::Allocate(int,int)
   
   Library: Visual Studio 2008 Release */

CStringData * __thiscall ATL::CAtlStringMgr::Allocate(CAtlStringMgr *this,int param_1,int param_2)

{
  long lVar1;
  CStringData *pCVar2;
  uint uVar3;
  
  uVar3 = param_1 + 8U & 0xfffffff8;
  lVar1 = AtlMultiply<unsigned_long>((ulong *)&param_1,uVar3,param_2);
  if (((-1 < lVar1) && (lVar1 = AtlAdd<unsigned_int>((uint *)&param_1,0x10,param_1), -1 < lVar1)) &&
     (pCVar2 = (CStringData *)(**(code **)**(undefined4 **)(this + 4))(param_1),
     pCVar2 != (CStringData *)0x0)) {
    *(undefined4 *)(pCVar2 + 4) = 0;
    *(CAtlStringMgr **)pCVar2 = this;
    *(undefined4 *)(pCVar2 + 0xc) = 1;
    *(uint *)(pCVar2 + 8) = uVar3 - 1;
    return pCVar2;
  }
  return (CStringData *)0x0;
}

