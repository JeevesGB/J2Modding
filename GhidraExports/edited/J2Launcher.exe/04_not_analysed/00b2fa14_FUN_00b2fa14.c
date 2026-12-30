// FUN_00b2fa14 at 00b2fa14

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00b2fa14(undefined4 param_1,undefined1 *param_2,int *param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  undefined1 *puStack_1b0;
  undefined4 *puStack_1ac;
  ulong uStack_1a8;
  undefined1 *puStack_1a0;
  undefined4 uStack_19c;
  undefined1 *puStack_198;
  undefined4 uStack_194;
  undefined1 *local_190;
  undefined1 *local_18c;
  int local_188;
  undefined1 *local_184;
  undefined1 *local_180;
  int local_17c;
  undefined1 *local_178;
  undefined1 *local_174;
  ulong local_170;
  int local_16c;
  int local_168;
  int local_164;
  int local_160;
  int local_15c;
  int local_158;
  int local_154;
  long local_150;
  undefined4 local_14c;
  undefined1 local_148;
  ulong local_144;
  int local_140;
  int local_13c;
  int local_138;
  undefined1 *local_134;
  int local_130;
  CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> local_12c [4];
  ulong local_128;
  undefined1 local_124 [276];
  undefined4 local_10;
  undefined1 *local_c;
  undefined1 *local_8;
  
  if ((param_3 == (int *)0x0) || (param_4 == (undefined4 *)0x0)) {
    return -0x7fffbffd;
  }
  *param_3 = 0;
  *param_4 = 0;
  uStack_194 = 0xb2fa4a;
  local_10 = FUN_00b2bc74();
  uStack_194 = 0xb2fa58;
  FUN_00b2f944();
  uStack_194 = 0x104;
  puStack_198 = local_124;
  uStack_19c = param_1;
  puStack_1a0 = (undefined1 *)0xb2fa6e;
  local_130 = (*_DAT_10011040)();
  if (local_130 == 0) {
    puStack_1a0 = (undefined1 *)0xb2fa82;
    local_150 = ATL::AtlHresultFromLastError();
    puStack_1a0 = (undefined1 *)0xb2fa93;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(local_12c);
    return local_150;
  }
  if (local_130 == 0x104) {
    local_154 = -0x7ff8ff86;
    puStack_1a0 = (undefined1 *)0xb2fabf;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(local_12c);
    return local_154;
  }
  local_134 = (undefined1 *)0x0;
  puStack_1a0 = local_124;
  local_134 = (undefined1 *)(*_DAT_10011198)();
  if (param_2 != (undefined1 *)0x0) {
    local_8 = param_2;
    if (param_2 == (undefined1 *)0x0) {
      local_170 = 0;
    }
    else {
      uStack_1a8 = 0xb2fb16;
      iVar2 = (*_DAT_10011048)();
      local_128 = iVar2 * 2 + 2;
      if ((int)local_128 < 0x401) {
        uStack_1a8 = 0xb2fb38;
        bVar1 = ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable(local_128);
        if (!bVar1) goto LAB_00b2fb67;
        local_178 = (undefined1 *)&puStack_1a0;
        local_174 = (undefined1 *)&puStack_1a0;
      }
      else {
LAB_00b2fb67:
        uStack_1a8 = 0xb2fb79;
        local_178 = ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>
                    ::Allocate(local_12c,local_128);
      }
      uStack_1a8 = local_128;
      puStack_1ac = (undefined4 *)local_8;
      puStack_1b0 = local_178;
      local_170 = FUN_00b2c0c4();
    }
    local_144 = local_170;
    if (local_170 == 0) {
      local_158 = -0x7ff8fff2;
      ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
      ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(local_12c);
      return local_158;
    }
    uStack_1a8 = 0xb2fbe2;
    local_140 = (*_DAT_1001103c)();
    if (0x10d < (uint)(local_130 + local_140)) {
      local_15c = -0x7fffbffb;
      uStack_1a8 = 0xb2fc10;
      ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
      ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(local_12c);
      return local_15c;
    }
    uStack_1a8 = local_144;
    puStack_1ac = (undefined4 *)(local_124 + local_130);
    puStack_1b0 = (undefined1 *)0xb2fc36;
    (*_DAT_10011080)();
  }
  local_c = local_124;
  if (local_c == (undefined1 *)0x0) {
    local_17c = 0;
    goto LAB_00b2fcf0;
  }
  uStack_1a8 = 0xb2fc5e;
  iVar2 = (*_DAT_1001103c)();
  local_128 = iVar2 + 1;
  if (local_128 * 2 < 0x401) {
    uStack_1a8 = 0xb2fc84;
    bVar1 = ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable(local_128 * 2);
    if (!bVar1) goto LAB_00b2fcb5;
    local_184 = (undefined1 *)&puStack_1a0;
    local_180 = (undefined1 *)&puStack_1a0;
  }
  else {
LAB_00b2fcb5:
    uStack_1a8 = 0xb2fcc9;
    local_184 = ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
                Allocate(local_12c,local_128 << 1);
  }
  uStack_1a8 = local_128;
  puStack_1ac = (undefined4 *)local_c;
  puStack_1b0 = local_184;
  local_17c = FUN_00b2bc84();
LAB_00b2fcf0:
  local_13c = local_17c;
  if (local_17c == 0) {
    local_160 = -0x7ff8fff2;
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(local_12c);
    return local_160;
  }
  uStack_1a8 = local_17c;
  puStack_1ac = (undefined4 *)0xb2fd36;
  local_138 = (*_DAT_1001117c)();
  if (local_138 < 0) {
    local_14c = _DAT_10011548;
    local_148 = DAT_1001154c;
    if ((undefined1 *)0x104 < local_134 + (5 - (int)local_124)) {
      local_164 = -0x7fffbffb;
      puStack_1ac = (undefined4 *)0xb2fd8e;
      ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
      ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(local_12c);
      return local_164;
    }
    puStack_1ac = &local_14c;
    puStack_1b0 = local_134;
    (*_DAT_10011080)();
    local_c = local_124;
    if (local_c == (undefined1 *)0x0) {
      local_188 = 0;
    }
    else {
      iVar2 = (*_DAT_1001103c)(local_c);
      local_128 = iVar2 + 1;
      if ((local_128 * 2 < 0x401) &&
         (bVar1 = ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable(local_128 * 2), bVar1)) {
        local_190 = (undefined1 *)&puStack_1b0;
        local_18c = (undefined1 *)&puStack_1b0;
      }
      else {
        local_190 = ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>
                    ::Allocate(local_12c,local_128 << 1);
      }
      local_188 = FUN_00b2bc84(local_190,local_c,local_128,local_10);
    }
    local_13c = local_188;
    if (local_188 == 0) {
      local_168 = -0x7ff8fff2;
      ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
      ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(local_12c);
      return local_168;
    }
    local_138 = (*_DAT_1001117c)(local_188,param_4);
  }
  if (-1 < local_138) {
    puStack_1ac = (undefined4 *)local_13c;
    puStack_1b0 = (undefined1 *)0xb2fec7;
    iVar2 = (*_DAT_10011180)();
    *param_3 = iVar2;
    if (*param_3 == 0) {
      local_138 = -0x7ff8fff2;
    }
  }
  local_16c = local_138;
  puStack_1ac = (undefined4 *)0xb2fef5;
  ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
  ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(local_12c);
  return local_16c;
}

