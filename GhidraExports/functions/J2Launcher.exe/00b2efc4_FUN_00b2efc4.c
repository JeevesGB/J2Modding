// FUN_00b2efc4 at 00b2efc4

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00b2efc4(undefined4 param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined1 *local_17c;
  undefined1 *local_178;
  int local_174;
  int *local_170;
  int *local_16c;
  int *local_168;
  int *local_164;
  int local_160;
  int local_15c;
  int local_158;
  int local_154;
  int local_150;
  undefined1 local_14c [128];
  int local_cc [2];
  int local_c4;
  CRegKey local_c0 [4];
  undefined1 local_bc [132];
  int local_38;
  CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> local_34 [4];
  ulong local_30;
  undefined4 local_2c;
  undefined1 *local_24;
  allocator<char> local_20 [4];
  int *local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uStack_180 = 0xb2efd5;
  FUN_00b31404();
  if (param_2 == (int *)0x0) {
    local_150 = 0;
    uStack_180 = 0xb2efed;
    FUN_00b2ff14();
  }
  else {
    uStack_180 = 0x100119b8;
    uStack_184 = param_1;
    uStack_188 = 0xb2f006;
    iVar3 = FID_conflict__AfxIsEqualGUID();
    if (iVar3 == 0) {
      uStack_180 = 0xb2f032;
      uStack_180 = std::allocator<char>::allocator<char>(local_20);
      uStack_184 = 0x10011538;
      uStack_188 = 1;
      uStack_18c = 0;
      uStack_190 = 0x100119a8;
      local_18 = (*_DAT_100111b8)();
      if (local_18 < 0) {
        local_158 = 0;
        FUN_00b2ff14();
        local_150 = local_158;
      }
      else {
        local_18 = 0;
        for (local_1c = param_2; *local_1c != 0; local_1c = local_1c + 2) {
          puVar1 = (undefined4 *)local_1c[1];
          local_14 = *puVar1;
          local_10 = puVar1[1];
          local_c = puVar1[2];
          local_8 = puVar1[3];
          if (param_3 == 0) {
            if (*local_1c == 1) {
              local_16c = (int *)FUN_00b303f4();
              (**(code **)(*local_16c + 0x18))(local_16c,param_1,1,&local_14);
            }
            else {
              local_170 = (int *)FUN_00b303f4();
              (**(code **)(*local_170 + 0x20))(local_170,param_1,1,&local_14);
            }
          }
          else {
            if (*local_1c == 1) {
              local_164 = (int *)FUN_00b303f4();
              local_18 = (**(code **)(*local_164 + 0x14))(local_164,param_1,1,&local_14);
            }
            else {
              local_168 = (int *)FUN_00b303f4();
              local_18 = (**(code **)(*local_168 + 0x1c))(local_168,param_1,1,&local_14);
            }
            if (local_18 < 0) {
              local_15c = local_18;
              FUN_00b2ff14();
              return local_15c;
            }
          }
        }
        if (param_3 == 0) {
          (*_DAT_100111c0)(param_1,local_bc,0x40);
          local_2c = FUN_00b2bc74();
          FUN_00b2f944();
          local_24 = local_bc;
          if (local_24 == (undefined1 *)0x0) {
            local_174 = 0;
          }
          else {
            iVar3 = (*_DAT_10011048)(local_24);
            local_30 = iVar3 * 2 + 2;
            if (((int)local_30 < 0x401) &&
               (bVar2 = ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable(local_30), bVar2)) {
              local_17c = (undefined1 *)&uStack_190;
              local_178 = (undefined1 *)&uStack_190;
            }
            else {
              local_17c = ATL::_ATL_SAFE_ALLOCA_IMPL::
                          CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::Allocate
                                    (local_34,local_30);
            }
            local_174 = FUN_00b2c0c4(local_17c,local_24,local_30,local_2c);
          }
          local_38 = local_174;
          if (local_174 != 0) {
            (*_DAT_10011080)(local_14c,0x10011530);
            (*_DAT_10011084)(local_14c,local_38);
            (*_DAT_10011084)(local_14c,0x10011518);
            FUN_00b2f474(0x80000000);
            FUN_00b2f944();
            local_cc[0] = 0;
            uVar6 = 0x20019;
            puVar5 = local_14c;
            uVar4 = FUN_00b303f4(puVar5,0x20019);
            local_c4 = FUN_00b2dc64(uVar4,puVar5,uVar6);
            if (local_c4 == 0) {
              uVar4 = FUN_00b303f4(0,0,0,local_cc,0,0,0,0,0,0,0);
              local_c4 = (*_DAT_1001101c)(uVar4);
              ATL::CRegKey::Close(local_c0);
              if ((local_c4 == 0) && (local_cc[0] == 0)) {
                FUN_00b2db74(local_14c);
              }
            }
            (*_DAT_10011080)(local_14c,0x10011530);
            (*_DAT_10011084)(local_14c,local_38);
            (*_DAT_10011084)(local_14c,0x10011500);
            uVar6 = 0x20019;
            puVar5 = local_14c;
            uVar4 = FUN_00b303f4(puVar5,0x20019);
            local_c4 = FUN_00b2dc64(uVar4,puVar5,uVar6);
            if (local_c4 == 0) {
              uVar4 = FUN_00b303f4(0,0,0,local_cc,0,0,0,0,0,0,0);
              local_c4 = (*_DAT_1001101c)(uVar4);
              ATL::CRegKey::Close(local_c0);
              if ((local_c4 == 0) && (local_cc[0] == 0)) {
                FUN_00b2db74(local_14c);
              }
            }
            FUN_00b2db04();
            FUN_00b2db04();
          }
          ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
          ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(local_34);
        }
        local_160 = 0;
        FUN_00b2ff14();
        local_150 = local_160;
      }
    }
    else {
      local_154 = 0;
      uStack_180 = 0xb2f01f;
      FUN_00b2ff14();
      local_150 = local_154;
    }
  }
  return local_150;
}

