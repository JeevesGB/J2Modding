// FUN_00b89428 at 00b89428

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00b89428(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  undefined1 *local_50;
  undefined1 *local_4c;
  int local_48;
  undefined1 *local_44;
  undefined1 *local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> local_2c [4];
  ulong local_28;
  int local_24;
  undefined4 local_20;
  int local_18;
  int local_14;
  void *local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x10010628;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_20 = FUN_00b82da8();
  FUN_00b86a78();
  local_8 = 0;
  if ((param_3 != 0) && (param_4 != 0)) {
    local_18 = param_3;
    if (param_3 == 0) {
      local_3c = 0;
    }
    else {
      iVar2 = (*_DAT_10011048)(param_3);
      local_28 = iVar2 * 2 + 2;
      if (((int)local_28 < 0x401) &&
         (bVar1 = ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable(local_28), bVar1)) {
        local_44 = (undefined1 *)&local_50;
        local_40 = (undefined1 *)&local_50;
      }
      else {
        local_44 = ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>
                   ::Allocate(local_2c,local_28);
      }
      local_3c = FUN_00b831f8(local_44,local_18,local_28,local_20);
    }
    local_14 = local_3c;
    local_18 = param_4;
    if (param_4 == 0) {
      local_48 = 0;
    }
    else {
      iVar2 = (*_DAT_10011048)(param_4);
      local_28 = iVar2 * 2 + 2;
      if (((int)local_28 < 0x401) &&
         (bVar1 = ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable(local_28), bVar1)) {
        local_50 = (undefined1 *)&local_50;
        local_4c = (undefined1 *)&local_50;
      }
      else {
        local_50 = ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>
                   ::Allocate(local_2c,local_28);
      }
      local_48 = FUN_00b831f8(local_50,local_18,local_28,local_20);
    }
    local_24 = local_48;
    if ((local_14 == 0) || (local_48 == 0)) {
      local_34 = 0x8007000e;
      local_8 = 0xffffffff;
      ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
      ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(local_2c);
    }
    else {
      local_38 = FUN_00b834f8(param_2,local_14,local_48,1);
      local_8 = 0xffffffff;
      ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
      ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(local_2c);
      local_34 = local_38;
    }
    ExceptionList = local_10;
    return local_34;
  }
  local_30 = 0x80070057;
  local_8 = 0xffffffff;
  ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
  ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(local_2c);
  ExceptionList = local_10;
  return local_30;
}

