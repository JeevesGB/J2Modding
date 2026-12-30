// FUN_0089fcdc at 0089fcdc

undefined4 __thiscall FUN_0089fcdc(int param_1,void *param_2,ushort param_3,ushort *param_4)

{
  short sVar1;
  short *psVar2;
  char cVar3;
  ushort uVar4;
  DWORD DVar5;
  short *psVar6;
  int iVar7;
  ushort *puVar8;
  undefined2 local_24;
  undefined2 local_22;
  ushort local_20;
  undefined2 local_1e;
  ushort *local_1c;
  uint local_18;
  ushort *local_14;
  HANDLE local_10;
  uint local_c;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    DVar5 = GetTickCount();
    if (DVar5 - *(int *)(param_1 + 0x14) < 2000) {
      psVar2 = *(short **)(param_1 + 0x18);
      local_c = 1;
      psVar6 = psVar2;
      do {
        sVar1 = *psVar6;
        psVar6 = psVar6 + 1;
      } while (sVar1 != 0);
      uVar4 = (short)((int)psVar6 - (int)(psVar2 + 1) >> 1) * 2 + 2;
      if ((uVar4 <= param_3) &&
         (iVar7 = FID_conflict__StringCchCopyW_12(param_2,param_3 >> 1,psVar2), -1 < iVar7)) {
        local_c = 0;
      }
      if (param_4 != (ushort *)0x0) {
        *param_4 = uVar4;
      }
      FUN_005431b5(*(undefined4 *)(param_1 + 0x18));
      *(undefined4 *)(param_1 + 0x18) = 0;
      return local_c;
    }
    FUN_005431b5(*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  cVar3 = FUN_0089f9e1();
  if (cVar3 == '\0') {
    return 2;
  }
  cVar3 = FUN_0089fa23();
  if (cVar3 == '\0') {
    return 3;
  }
  local_8 = 0;
  cVar3 = FUN_008a175a(&local_10);
  if (cVar3 == '\0') {
    return 0x4004;
  }
  local_24 = 8;
  local_22 = 1;
  local_20 = *(ushort *)(param_1 + 0x32);
  *(ushort *)(param_1 + 0x32) = local_20 + 1;
  local_1e = 1;
  cVar3 = FUN_008a12e5(local_10,&local_24,8);
  if (cVar3 == '\0') {
    local_8 = 0x4005;
    goto LAB_0089ff1a;
  }
  cVar3 = FUN_008a1497(local_10,&local_14,&local_c);
  if (cVar3 == '\0') {
    local_8 = 0x4006;
    goto LAB_0089ff1a;
  }
  if ((((local_c < 10) || (local_1c = local_14, local_14[3] != 1)) || (local_14[2] != local_20)) ||
     (*local_14 != local_c)) {
LAB_0089fef8:
    local_8 = 0x4007;
  }
  else {
    puVar8 = local_14 + 4;
    if (local_c != *puVar8 + 10) goto LAB_0089fef8;
    uVar4 = *puVar8 + 2;
    local_18 = (uint)uVar4;
    if ((param_3 < uVar4) && (local_8 = 1, param_2 = (void *)0x0, param_3 == 0)) {
      if (*(int *)(param_1 + 0x18) != 0) {
        FUN_005431b5(*(int *)(param_1 + 0x18));
      }
      param_2 = (void *)FUN_00543191(((*puVar8 >> 1) + 1) * 2);
      *(void **)(param_1 + 0x18) = param_2;
      if (param_2 == (void *)0x0) {
        local_8 = 0x4001;
        param_2 = (void *)0x0;
      }
      else {
        DVar5 = GetTickCount();
        *(DWORD *)(param_1 + 0x14) = DVar5;
      }
    }
    if (param_4 != (ushort *)0x0) {
      *param_4 = (ushort)local_18;
    }
    if (param_2 != (void *)0x0) {
      if (*puVar8 != 0) {
        memcpy_s(param_2,param_3 - 2,local_1c + 5,(uint)*puVar8);
        param_2 = (void *)((uint)*puVar8 + (int)param_2);
      }
      memcpy_s(param_2,2,&DAT_00402c3c,2);
    }
  }
  FUN_005431b5(local_14);
LAB_0089ff1a:
  CloseHandle(local_10);
  return local_8;
}

