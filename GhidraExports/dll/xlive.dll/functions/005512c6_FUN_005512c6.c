// FUN_005512c6 at 005512c6

void FUN_005512c6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4,
                 undefined4 param_5,int param_6)

{
  DWORD DVar1;
  int iVar2;
  BOOL BVar3;
  undefined1 *puVar4;
  undefined4 local_6e0;
  undefined4 local_6dc;
  undefined4 local_6d8;
  undefined1 *local_6d4;
  undefined4 local_6d0;
  HANDLE local_6cc;
  DWORD local_6c8;
  undefined1 local_6c4 [8];
  undefined1 local_6bc [372];
  undefined4 local_548;
  undefined1 local_544 [68];
  undefined4 local_500;
  undefined4 local_4fc;
  undefined1 local_4f8 [256];
  undefined1 local_3f8 [48];
  undefined4 local_3c8;
  undefined4 local_3c4;
  undefined4 local_3c0;
  int local_308;
  undefined4 local_304;
  undefined4 local_300;
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined1 local_2e8 [64];
  undefined4 local_2a8;
  undefined1 local_2a4 [259];
  undefined1 local_1a1;
  undefined1 local_1a0 [408];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_6d4 = param_4;
  local_6d8 = param_5;
  local_6d0 = 0x198;
  memset(&local_548,0,0x260);
  local_548 = 0xfe;
  FUN_004f77d6(&local_6e0,8);
  FUN_00547ca0(local_544,0x40,"_rand%016I64x",local_6e0,local_6dc);
  local_500 = param_1;
  local_4fc = 0x10000;
  FUN_00547c82(local_4f8,0x80,L"%.16I64X",param_2,param_3);
  FUN_00547ca0(local_3f8,0x2a,"%.16I64X",param_2,param_3);
  local_3c8 = param_2;
  local_3c4 = param_3;
  local_3c0 = 0;
  local_304 = 0;
  local_300 = 0;
  local_2f0 = 0;
  local_2ec = 0x1f8;
  local_308 = (uint)(param_6 != 1) * 2 + 0x11;
  DVar1 = FUN_00550b36(&local_548,0,&local_6cc);
  if ((int)DVar1 < 0) goto LAB_0055149d;
  FUN_00547ca0(local_2a4,0x104,"%s:\\Account",local_544);
  local_1a1 = 0;
  if (param_6 == 0) {
    local_6cc = (HANDLE)FUN_0055b813(local_2a4,0x80100000,1,0,3,0x80,0);
    if (local_6cc == (HANDLE)0xffffffff) goto LAB_0055143b;
    BVar3 = ReadFile(local_6cc,local_1a0,0x198,&local_6c8,(LPOVERLAPPED)0x0);
    if (BVar3 != 0) {
      DVar1 = -(uint)(local_6c8 != 0x198) & 0x80004005;
      if ((-1 < (int)DVar1) &&
         (iVar2 = FUN_004f8121(1,local_1a0,0x198,local_6d4,&local_6d0), iVar2 == 0)) {
LAB_005516a2:
        DVar1 = 0x80070570;
      }
      goto LAB_005516bf;
    }
LAB_005516a9:
    DVar1 = GetLastError();
    if (0 < (int)DVar1) {
      DVar1 = DVar1 & 0xffff | 0x80070000;
    }
LAB_005516bf:
    Ordinal_5251(local_6cc);
  }
  else {
    if (param_6 == 1) {
LAB_005515e0:
      local_6cc = (HANDLE)FUN_0055b813(local_2a4,0x40100000,0,0,2,0x80,0);
      puVar4 = local_6d4;
      if (local_6cc != (HANDLE)0xffffffff) {
LAB_00551594:
        FUN_004f803b(1,puVar4,0x17c,local_1a0,&local_6d0);
        BVar3 = WriteFile(local_6cc,local_1a0,0x198,&local_6c8,(LPOVERLAPPED)0x0);
        if (BVar3 == 0) goto LAB_005516a9;
        DVar1 = -(uint)(local_6c8 != 0x198) & 0x80004005;
        goto LAB_005516bf;
      }
    }
    else if (param_6 == 2) {
      local_6cc = (HANDLE)FUN_0055b813(local_2a4,0xc0100000,0,0,3,0x80,0);
      if (local_6cc != (HANDLE)0xffffffff) {
        BVar3 = ReadFile(local_6cc,local_1a0,0x198,&local_6c8,(LPOVERLAPPED)0x0);
        if (BVar3 == 0) goto LAB_005516a9;
        DVar1 = -(uint)(local_6c8 != 0x198) & 0x80004005;
        if (-1 < (int)DVar1) {
          iVar2 = FUN_004f8121(1,local_1a0,0x198,local_6c4,&local_6d0);
          if (iVar2 == 0) goto LAB_005516a2;
          DVar1 = SetFilePointer(local_6cc,0,(PLONG)0x0,0);
          if (DVar1 == 0xffffffff) {
            DVar1 = 0x80004005;
            goto LAB_005516bf;
          }
          FID_conflict__StringCchCopyW_12(local_6bc,0x10,local_6d8);
          local_6d0 = 0x198;
          puVar4 = local_6c4;
          goto LAB_00551594;
        }
        goto LAB_005516bf;
      }
    }
    else if (param_6 == 3) goto LAB_005515e0;
LAB_0055143b:
    DVar1 = GetLastError();
    if (0 < (int)DVar1) {
      DVar1 = DVar1 & 0xffff | 0x80070000;
    }
  }
  memset(local_2e8,0,0x44);
  FID_conflict__StringCchCopyA_12(local_2e8,0x40,local_544);
  local_2a8 = 0;
  if (param_6 != 0) {
    FUN_0054e334(local_2e8,0);
  }
  FUN_0055123f(local_2e8,0);
LAB_0055149d:
  if (DVar1 == 0x80070570) {
    FUN_0053c2cc(param_1,param_2,param_3);
  }
  FUN_0045228a();
  return;
}

