// FUN_00b2c2a4 at 00b2c2a4

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00b2c2a4(undefined4 param_1,undefined4 param_2,undefined2 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  undefined1 *local_3c;
  undefined1 *local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> local_24 [4];
  ulong local_20;
  undefined4 local_1c;
  int local_14;
  void *local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x10010468;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_1c = FUN_00b2bc74();
  FUN_00b2f944();
  local_8 = 0;
  local_14 = param_4;
  if (param_4 == 0) {
    local_34 = 0;
    goto LAB_00b2c358;
  }
  iVar2 = (*_DAT_10011048)(param_4);
  local_20 = iVar2 * 2 + 2;
  if ((int)local_20 < 0x401) {
    bVar1 = ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable(local_20);
    if (!bVar1) goto LAB_00b2c331;
    local_3c = (undefined1 *)&local_3c;
    local_38 = (undefined1 *)&local_3c;
  }
  else {
LAB_00b2c331:
    local_3c = ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
               Allocate(local_24,local_20);
  }
  local_34 = FUN_00b2c0c4(local_3c,local_14,local_20,local_1c);
LAB_00b2c358:
  local_28 = local_34;
  if (local_34 == 0) {
    local_2c = 0x8007000e;
    local_8 = 0xffffffff;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(local_24);
  }
  else {
    local_30 = FUN_00b2c3c4(param_2,param_3,local_34,1);
    local_8 = 0xffffffff;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(local_24);
    local_2c = local_30;
  }
  ExceptionList = local_10;
  return local_2c;
}

