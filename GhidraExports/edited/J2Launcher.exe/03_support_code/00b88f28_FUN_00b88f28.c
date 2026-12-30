// FUN_00b88f28 at 00b88f28

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00b88f28(int *param_1,int param_2,int param_3,int *param_4)

{
  bool bVar1;
  int iVar2;
  int iStack_9cc;
  undefined1 *puStack_9c8;
  int iStack_9c4;
  undefined1 *puStack_9c0;
  int local_9bc;
  undefined1 *local_9b8;
  undefined1 *local_9b4;
  int local_9b0;
  undefined1 *local_9ac;
  undefined1 *local_9a8;
  int local_9a4;
  int local_9a0;
  int local_99c;
  int local_998;
  int local_994;
  int local_990;
  int local_98c;
  long local_988;
  int local_984;
  int local_980;
  wchar_t local_97c [524];
  wchar_t local_564 [520];
  int local_154;
  int local_150;
  undefined4 local_14c;
  int local_148;
  int local_144;
  undefined1 local_140 [20];
  CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> local_12c [4];
  int local_128;
  undefined1 local_124 [268];
  undefined4 local_18;
  int local_14;
  undefined1 *local_10;
  int local_c;
  
  puStack_9c0 = (undefined1 *)0xb88f3c;
  FUN_00b85878();
  if (param_4 != (int *)0x0) {
    for (; *param_4 != 0; param_4 = param_4 + 2) {
      puStack_9c0 = (undefined1 *)param_4[1];
      iStack_9c4 = *param_4;
      puStack_9c8 = local_140;
      iStack_9cc = 0xb88f63;
      FUN_00b83098();
    }
  }
  puStack_9c0 = local_140;
  iStack_9c4 = 0xb88f80;
  local_984 = (**(code **)(*param_1 + 0x14))();
  local_148 = local_984;
  if (local_984 < 0) {
    iStack_9c4 = 0xb88fa6;
    FUN_00b82f08();
    return local_984;
  }
  iStack_9c4 = 0xb88fb6;
  local_18 = FUN_00b82da8();
  iStack_9c4 = 0xb88fc4;
  FUN_00b86a78();
  iStack_9c4 = 0xb88fce;
  iStack_9cc = FUN_00b82e48();
  iStack_9c4 = 0x104;
  puStack_9c8 = local_124;
  local_14 = iStack_9cc;
  local_144 = (*_DAT_10011040)();
  if (local_144 == 0) {
    local_988 = ATL::AtlHresultFromLastError();
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(local_12c);
    FUN_00b82f08();
    return local_988;
  }
  if (local_144 != 0x104) {
    local_10 = local_124;
    if (local_10 == (undefined1 *)0x0) {
      local_9a4 = 0;
    }
    else {
      local_128 = (*_DAT_1001103c)(local_10);
      local_128 = local_128 + 1;
      if (((uint)(local_128 * 2) < 0x401) &&
         (bVar1 = ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable(local_128 * 2), bVar1)) {
        local_9ac = (undefined1 *)&iStack_9cc;
        local_9a8 = (undefined1 *)&iStack_9cc;
      }
      else {
        local_9ac = ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>
                    ::Allocate(local_12c,local_128 << 1);
      }
      local_9a4 = FUN_00b82db8(local_9ac,local_10,local_128,local_18);
    }
    local_154 = local_9a4;
    if (local_9a4 != 0) {
      FUN_00b82ea8(local_564,local_9a4);
      if ((local_14 == 0) || (iVar2 = (*_DAT_10011038)(0), local_14 == iVar2)) {
        local_97c[0] = L'\"';
        ocscpy(local_97c + 1,local_564);
        local_980 = FUN_00b82e08(local_97c);
        local_97c[local_980] = L'\"';
        local_97c[local_980 + 1] = L'\0';
        local_150 = FUN_00b83098(local_140,0x10011390,local_97c);
      }
      else {
        local_150 = FUN_00b83098(local_140,0x10011390,local_564);
      }
      if (-1 < local_150) {
        local_998 = FUN_00b83098(local_140,0x10011378,local_564);
        local_150 = local_998;
        if (-1 < local_998) {
          local_14c = 0x10011364;
          local_10 = (undefined1 *)param_2;
          if (param_2 == 0) {
            local_9b0 = 0;
          }
          else {
            local_128 = (*_DAT_1001103c)(param_2);
            local_128 = local_128 + 1;
            if (((uint)(local_128 * 2) < 0x401) &&
               (bVar1 = ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable(local_128 * 2), bVar1))
            {
              local_9b8 = (undefined1 *)&iStack_9cc;
              local_9b4 = (undefined1 *)&iStack_9cc;
            }
            else {
              local_9b8 = ATL::_ATL_SAFE_ALLOCA_IMPL::
                          CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::Allocate
                                    (local_12c,local_128 << 1);
            }
            local_9b0 = FUN_00b82db8(local_9b8,local_10,local_128,local_18);
          }
          local_c = local_9b0;
          if (local_9b0 == 0) {
            local_99c = -0x7ff8fff2;
            ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
            ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(local_12c);
            FUN_00b82f08();
          }
          else {
            if (param_3 == 0) {
              local_9bc = FUN_00b89608(local_140,local_154,local_9b0,local_14c);
            }
            else {
              local_9bc = FUN_00b89428(local_140,local_154,local_9b0,local_14c);
            }
            local_148 = local_9bc;
            local_9a0 = local_9bc;
            ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
            ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(local_12c);
            FUN_00b82f08();
            local_99c = local_9a0;
          }
          return local_99c;
        }
        ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
        ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(local_12c);
        FUN_00b82f08();
        return local_998;
      }
      local_994 = local_150;
      ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
      ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(local_12c);
      FUN_00b82f08();
      return local_994;
    }
    local_990 = -0x7ff8fff2;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(local_12c);
    FUN_00b82f08();
    return local_990;
  }
  local_98c = -0x7ff8ff86;
  ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
  ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(local_12c);
  FUN_00b82f08();
  return local_98c;
}

