// ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::Allocate at 00b86728

/* Library Function - Single Match
    public: void * __thiscall ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class
   ATL::CCRTAllocator>::Allocate(unsigned long)
   
   Library: Visual Studio 2003 Debug */

void * __thiscall
ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::Allocate
          (CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> *this,ulong param_1)

{
  CAtlSafeAllocBufferNode *this_00;
  void *pvVar1;
  
  this_00 = (CAtlSafeAllocBufferNode *)FUN_00b86778(param_1 + 8);
  if (this_00 == (CAtlSafeAllocBufferNode *)0x0) {
    pvVar1 = (void *)0x0;
  }
  else {
    *(undefined4 *)this_00 = *(undefined4 *)this;
    *(CAtlSafeAllocBufferNode **)this = this_00;
    pvVar1 = CAtlSafeAllocBufferNode::GetData(this_00);
  }
  return pvVar1;
}

