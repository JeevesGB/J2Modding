// FUN_00b84ed8 at 00b84ed8

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00b84ed8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  size_t sVar4;
  void *_Dst;
  byte *pbVar5;
  uint uVar6;
  undefined4 uVar7;
  size_t _Size;
  undefined1 *local_128c;
  int local_1284;
  int local_1270;
  undefined4 local_1158;
  CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator> local_1154 [4];
  int local_1150;
  undefined4 local_114c;
  int local_1148;
  char *local_1144;
  char *local_113c;
  char *local_1138;
  char *local_1134;
  int local_1130;
  char local_1024 [4096];
  int local_24;
  ushort local_20 [2];
  ulong local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x10010521;
  local_10 = ExceptionList;
  local_14 = &stack0xffffed64;
  local_20[0] = 0;
  local_1c = 0;
  local_18 = 0;
  ExceptionList = &local_10;
  local_24 = FUN_00b83c28(local_1024);
  if (-1 < local_24) {
    iVar2 = FUN_00b855e8(local_1024,local_20);
    if (iVar2 == 0) {
      local_24 = FUN_00b83b18(0x20f);
    }
    else {
      FUN_00b83b88();
      local_24 = FUN_00b83c28(local_1024);
      if (-1 < local_24) {
        if (local_20[0] < 0x14) {
          if (local_20[0] == 0x13) {
            local_114c = FUN_00b82da8();
            FUN_00b86a78();
            local_8 = 3;
            local_1144 = local_1024;
            if (local_1144 == (char *)0x0) {
              local_1284 = 0;
            }
            else {
              local_1150 = (*_DAT_1001103c)(local_1144);
              local_1150 = local_1150 + 1;
              if (((uint)(local_1150 * 2) < 0x401) &&
                 (bVar1 = ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable(local_1150 * 2),
                 bVar1)) {
                local_128c = &stack0xffffed64;
                local_14 = &stack0xffffed64;
              }
              else {
                local_128c = ATL::_ATL_SAFE_ALLOCA_IMPL::
                             CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::Allocate
                                       (local_1154,local_1150 << 1);
              }
              local_1284 = FUN_00b82db8(local_128c,local_1144,local_1150,local_114c);
            }
            local_1148 = local_1284;
            if (local_1284 == 0) {
              local_8 = 0xffffffff;
              ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
              ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(local_1154);
              ExceptionList = local_10;
              return -0x7ff8fff2;
            }
            (*_DAT_10011170)(local_1284,0,0,&local_1158);
            local_1c = FUN_00b85518(param_2,local_1158);
            local_8 = 0xffffffff;
            ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>::
            ~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>(local_1154);
          }
          else if (local_20[0] == 8) {
            local_1c = FUN_00b85548(param_2,local_1024,1);
          }
          else if (local_20[0] == 0x11) {
            uVar3 = (*_DAT_1001103c)(local_1024);
            if ((uVar3 & 1) != 0) {
              ExceptionList = local_10;
              return -0x7fffbffb;
            }
            sVar4 = (int)uVar3 / 2;
            FUN_00b86a78();
            local_8 = 5;
            FUN_00b87508(sVar4);
            local_8 = 4;
            iVar2 = FUN_00b87528();
            if (iVar2 == 0) {
              local_8 = 0xffffffff;
              ~CTempBuffer<>();
              ExceptionList = local_10;
              return -0x7fffbffb;
            }
            iVar2 = 0;
            _Size = sVar4;
            _Dst = (void *)FUN_00b87528();
            _memset(_Dst,iVar2,_Size);
            for (local_1270 = 0; local_1270 < (int)uVar3; local_1270 = local_1270 + 1) {
              iVar2 = FUN_00b87528();
              pbVar5 = (byte *)(iVar2 + local_1270 / 2);
              uVar6 = FUN_00b856a8(local_1024[local_1270]);
              *pbVar5 = *pbVar5 | (byte)((uVar6 & 0xff) <<
                                        (('\x01' - ((byte)local_1270 & 1)) * '\x04' & 0x1f));
            }
            uVar7 = FUN_00b87528(sVar4);
            uVar7 = FUN_00b87528(param_2,0,3,uVar7);
            local_1c = (*_DAT_10011018)(uVar7);
            local_8 = 0xffffffff;
            ~CTempBuffer<>();
          }
        }
        else if (local_20[0] == 0x4008) {
          local_1130 = (*_DAT_1001103c)(local_1024);
          local_1130 = local_1130 + 1;
          FUN_00b86a78();
          local_8 = 1;
          FUN_00b87508(local_1130);
          local_8 = 0;
          iVar2 = FUN_00b87528();
          if (iVar2 == 0) {
            local_1c = 0xe;
          }
          else {
            local_1134 = (char *)FUN_00b87528();
            local_1138 = local_1024;
            local_1130 = 0;
            while (*local_1138 != '\0') {
              local_113c = (char *)(*_DAT_100111a0)(local_1138);
              if ((*local_1138 == '\\') && (*local_113c == '0')) {
                *local_1134 = '\0';
                local_1134 = local_1134 + 1;
                local_1138 = (char *)(*_DAT_100111a0)(local_113c);
              }
              else {
                *local_1134 = *local_1138;
                iVar2 = (*_DAT_10011070)(*local_1138);
                if (iVar2 != 0) {
                  local_1134 = local_1134 + 1;
                  local_1138 = local_1138 + 1;
                  *local_1134 = *local_1138;
                }
                local_1134 = local_1134 + 1;
                local_1138 = local_1138 + 1;
              }
              local_1130 = local_1130 + 1;
            }
            *local_1134 = '\0';
            uVar7 = FUN_00b87528();
            local_1c = FUN_00b85588(param_2,uVar7);
          }
          local_8 = 0xffffffff;
          ~CTempBuffer<>();
        }
        if (local_1c == 0) {
          local_24 = FUN_00b83c28(param_3);
          if (-1 < local_24) {
            local_24 = 0;
          }
        }
        else {
          local_18 = 0x204;
          local_24 = _HRESULT_FROM_WIN32(local_1c);
        }
      }
    }
  }
  ExceptionList = local_10;
  return local_24;
}

