// FUN_00b2d0c4 at 00b2d0c4

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00b2d0c4(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *local_3c;
  undefined1 *local_38;
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_28;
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
  if (param_1 != 0) {
    ExceptionList = &local_10;
    local_1c = FUN_00b2bc74();
    FUN_00b2f944();
    local_8 = 0;
    local_14 = param_1;
    if (param_1 == 0) {
      local_34 = 0;
    }
    else {
      iVar2 = (*_DAT_10011048)(param_1);
      local_20 = iVar2 * 2 + 2;
      if (((int)local_20 < 0x401) &&
         (bVar1 = ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable(local_20), bVar1)) {
        local_3c = (undefined1 *)&local_3c;
        local_38 = (undefined1 *)&local_3c;
      }
      else {
        local_3c = ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>
                   ::Allocate(local_24,local_20);
      }
      local_34 = FUN_00b2c0c4(local_3c,local_14,local_20,local_1c);
    }
    local_28 = local_34;
    uVar3 = (*_DAT_1001103c)(local_34);
    local_2c = FUN_00b2d014(local_28,uVar3);
    local_8 = 0xffffffff;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(local_24);
    ExceptionList = local_10;
    return local_2c;
  }
  return 0;
}

