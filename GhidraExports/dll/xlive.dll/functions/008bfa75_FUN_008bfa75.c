// FUN_008bfa75 at 008bfa75

void __fastcall FUN_008bfa75(int param_1)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  DWORD DVar6;
  int *piVar7;
  undefined8 uVar8;
  uint local_640;
  int *local_638;
  uint local_634;
  uint local_62c;
  int local_628 [2];
  undefined1 local_620 [1560];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_628[0] = 0;
  local_628[1] = 0;
  memset(local_620,0,0x618);
  local_634 = 0x420;
  if ((*(uint *)(param_1 + 0x25c) & 0x20000) == 0) {
    local_634 = 0x8000420;
  }
  bVar2 = false;
  bVar3 = false;
  local_640 = 0;
  if ((*(uint *)(param_1 + 0x25c) & 0x10400000) == 0) {
    local_638 = (int *)(param_1 + 0x2a0);
    local_62c = 0;
    piVar7 = local_628;
    do {
      iVar4 = FUN_008bd3fa(local_62c);
      if ((iVar4 != 0) && (*local_638 != *(int *)(param_1 + 0x554))) {
        iVar4 = FUN_008bd2ac(*local_638);
        uVar8 = FUN_008c03e0();
        *(undefined8 *)piVar7 = uVar8;
        iVar5 = FUN_008c03e7();
        piVar7[0x61] = iVar5;
        FUN_008c03ee(piVar7 + 2);
        if (*(int *)(param_1 + 0xd8) == 0 && *(int *)(param_1 + 0xdc) == 0) {
          *(int *)(param_1 + 0xd8) = *piVar7;
          *(int *)(param_1 + 0xdc) = piVar7[1];
          FID_conflict__StringCchCopyW_12(param_1 + 0xb8,0x10,piVar7 + 4);
          MultiByteToWideChar(0xfde9,0,(LPCSTR)(piVar7 + 0x20),-1,(LPWSTR)(param_1 + 0xe0),0x72);
        }
        uVar1 = piVar7[2];
        if ((int)uVar1 < 0) {
          *(uint *)(param_1 + 0x25c) = *(uint *)(param_1 + 0x25c) | 0x40000000;
        }
        if ((uVar1 & 0x40000000) != 0) {
          bVar3 = true;
          local_640 = local_62c;
        }
        if (*(int *)(iVar4 + 0x2b4) != 0) {
          bVar2 = true;
        }
      }
      local_62c = local_62c + 1;
      local_638 = local_638 + 1;
      piVar7 = piVar7 + 0x62;
    } while (local_62c < 4);
  }
  *(undefined4 *)(param_1 + 0x6c) = 1;
  if (((*(int *)(param_1 + 0x8c) == 0) || (*(int *)(param_1 + 0x90) != 0)) || (!bVar2)) {
    if (bVar3) {
      FUN_008be887(local_640);
    }
    else {
      if ((*(int *)(param_1 + 0x260) == 1) && ((*(uint *)(param_1 + 0x25c) & 0x10000) != 0)) {
        local_634 = local_634 | 4;
      }
      if (*(int *)(param_1 + 0x260) != 4) {
        local_634 = local_634 | 4;
      }
      if ((*(uint *)(param_1 + 0x25c) & 0x200000) != 0) {
        local_634 = local_634 | 0x80;
      }
      if (*(int *)(param_1 + 0x208) == 0) {
        local_634 = local_634 | 0x20000;
      }
      if (*(int *)(param_1 + 0x20c) == 0) {
        local_634 = local_634 | 0x10000;
      }
      if (*(int *)(param_1 + 0x214) != 0) {
        local_634 = local_634 | 1;
      }
      if ((*(uint *)(param_1 + 0x25c) & 0x40000000) != 0) {
        local_634 = local_634 | 0x800000;
      }
      iVar4 = FUN_005423e2(param_1 + 0xb8,local_634,param_1 + 0x234);
      *(int *)(param_1 + 0x230) = iVar4;
      if (iVar4 < 0) {
        FUN_008bf6bc();
      }
      else {
        *(undefined4 *)(param_1 + 0x70) = 1;
        DVar6 = GetTickCount();
        *(DWORD *)(param_1 + 0x224) = DVar6;
      }
    }
  }
  else {
    FUN_008bf64b();
  }
  FUN_0045228a();
  return;
}

