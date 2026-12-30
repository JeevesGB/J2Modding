// FUN_00b2b7c4 at 00b2b7c4

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00b2b7c4(int *param_1,undefined4 param_2,int param_3,int *param_4)

{
  bool bVar1;
  int iVar2;
  int iStack_9b4;
  undefined1 *puStack_9b0;
  int iStack_9ac;
  undefined1 *puStack_9a8;
  int local_9a4;
  undefined1 *local_9a0;
  undefined1 *local_99c;
  int local_998;
  int local_994;
  int local_990;
  int local_98c;
  int local_988;
  int local_984;
  long local_980;
  int local_97c;
  int local_978;
  wchar_t local_974 [524];
  wchar_t local_55c [520];
  int local_14c;
  int local_148;
  undefined4 local_144;
  int local_140;
  int local_13c;
  undefined1 local_138 [20];
  CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> local_124 [4];
  int local_120;
  undefined1 local_11c [264];
  undefined4 local_14;
  int local_10;
  undefined1 *local_c;
  
  puStack_9a8 = (undefined1 *)0xb2b7d8;
  FUN_00b2e744();
  if (param_4 != (int *)0x0) {
    for (; *param_4 != 0; param_4 = param_4 + 2) {
      puStack_9a8 = (undefined1 *)param_4[1];
      iStack_9ac = *param_4;
      puStack_9b0 = local_138;
      iStack_9b4 = 0xb2b7ff;
      FUN_00b2bf64();
    }
  }
  puStack_9a8 = local_138;
  iStack_9ac = 0xb2b81c;
  local_97c = (**(code **)(*param_1 + 0x14))();
  local_140 = local_97c;
  if (local_97c < 0) {
    iStack_9ac = 0xb2b842;
    FUN_00b2bdd4();
    return local_97c;
  }
  iStack_9ac = 0xb2b852;
  local_14 = FUN_00b2bc74();
  iStack_9ac = 0xb2b860;
  FUN_00b2f944();
  iStack_9ac = 0xb2b86a;
  iStack_9b4 = FUN_00b2bd14();
  iStack_9ac = 0x104;
  puStack_9b0 = local_11c;
  local_10 = iStack_9b4;
  local_13c = (*_DAT_10011040)();
  if (local_13c == 0) {
    local_980 = ATL::AtlHresultFromLastError();
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(local_124);
    FUN_00b2bdd4();
    return local_980;
  }
  if (local_13c != 0x104) {
    local_c = local_11c;
    if (local_c == (undefined1 *)0x0) {
      local_998 = 0;
    }
    else {
      local_120 = (*_DAT_1001103c)(local_c);
      local_120 = local_120 + 1;
      if (((uint)(local_120 * 2) < 0x401) &&
         (bVar1 = ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable(local_120 * 2), bVar1)) {
        local_9a0 = (undefined1 *)&iStack_9b4;
        local_99c = (undefined1 *)&iStack_9b4;
      }
      else {
        local_9a0 = ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>
                    ::Allocate(local_124,local_120 << 1);
      }
      local_998 = FUN_00b2bc84(local_9a0,local_c,local_120,local_14);
    }
    local_14c = local_998;
    if (local_998 != 0) {
      FUN_00b2bd74(local_55c,local_998);
      if ((local_10 == 0) || (iVar2 = (*_DAT_10011038)(0), local_10 == iVar2)) {
        local_974[0] = L'\"';
        ocscpy(local_974 + 1,local_55c);
        local_978 = FUN_00b2bcd4(local_974);
        local_974[local_978] = L'\"';
        local_974[local_978 + 1] = L'\0';
        local_148 = FUN_00b2bf64(local_138,0x10011390,local_974);
      }
      else {
        local_148 = FUN_00b2bf64(local_138,0x10011390,local_55c);
      }
      if (local_148 < 0) {
        local_98c = local_148;
        ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
        ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(local_124);
        FUN_00b2bdd4();
      }
      else {
        local_990 = FUN_00b2bf64(local_138,0x10011378,local_55c);
        local_148 = local_990;
        if (local_990 < 0) {
          ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
          ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(local_124);
          FUN_00b2bdd4();
          local_98c = local_990;
        }
        else {
          local_144 = 0x10011364;
          if (param_3 == 0) {
            local_9a4 = FUN_00b2c694(local_138,local_14c,param_2,0x10011364);
          }
          else {
            local_9a4 = FUN_00b2c2a4(local_138,local_14c,param_2,0x10011364);
          }
          local_140 = local_9a4;
          local_994 = local_9a4;
          ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
          ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(local_124);
          FUN_00b2bdd4();
          local_98c = local_994;
        }
      }
      return local_98c;
    }
    local_988 = -0x7ff8fff2;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(local_124);
    FUN_00b2bdd4();
    return local_988;
  }
  local_984 = -0x7ff8ff86;
  ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
  ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(local_124);
  FUN_00b2bdd4();
  return local_984;
}

