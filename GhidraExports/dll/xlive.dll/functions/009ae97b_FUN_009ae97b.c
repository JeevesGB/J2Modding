// FUN_009ae97b at 009ae97b

void __fastcall FUN_009ae97b(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  DWORD DVar4;
  undefined4 uVar5;
  uint *puVar6;
  undefined4 uVar7;
  uint local_c;
  uint local_8;
  
  iVar1 = *(int *)(param_1 - 0x2c);
  local_c = param_1;
  local_8 = param_1;
  if ((*(byte *)(iVar1 + 0x34) & 1) == 0) {
    iVar3 = FUN_008ee208(*(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 0x1c),param_1 + 0x14,
                         &local_8,0,&local_c);
  }
  else {
    iVar3 = WSAGetOverlappedResult(*(undefined4 *)(iVar1 + 0x1c),param_1 + 0x14,&local_8,0,&local_c)
    ;
  }
  if (iVar3 == 0) {
    if ((*(byte *)(iVar1 + 0x34) & 1) == 0) {
      DVar4 = GetLastError();
    }
    else {
      DVar4 = WSAGetLastError();
    }
  }
  else {
    uVar2 = *(uint *)(iVar1 + 0x3c);
    if (*(int *)(iVar1 + 0x44) + uVar2 <= local_8) {
      *(undefined4 *)(iVar1 + 0x3c) = 0;
      *(undefined4 *)(iVar1 + 0x40) = 0;
      *(undefined4 *)(iVar1 + 0x44) = 0;
      *(undefined4 *)(iVar1 + 0x48) = 0;
      uVar2 = *(uint *)(param_1 + 0x590);
      if ((uVar2 & 2) == 0) {
        *(uint *)(param_1 + 0x590) = uVar2 | 2;
        if ((uVar2 & 0x200) != 0) {
          FUN_009ac180();
          return;
        }
        uVar7 = 0;
        puVar6 = (uint *)0x0;
        uVar5 = 0x400000;
      }
      else {
        local_8 = *(uint *)(iVar1 + 0x4c);
        uVar7 = 4;
        puVar6 = &local_8;
        uVar5 = 0x100000;
      }
      FUN_009aba78(*(undefined4 *)(param_1 + 0x584),uVar5,puVar6,uVar7);
      return;
    }
    if (local_8 < uVar2) {
      *(uint *)(iVar1 + 0x3c) = uVar2 - local_8;
      *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + local_8;
    }
    else {
      local_8 = local_8 - uVar2;
      *(uint *)(iVar1 + 0x3c) = *(int *)(iVar1 + 0x44) - local_8;
      iVar3 = *(int *)(iVar1 + 0x48);
      *(undefined4 *)(iVar1 + 0x44) = 0;
      *(undefined4 *)(iVar1 + 0x48) = 0;
      *(uint *)(iVar1 + 0x40) = iVar3 + local_8;
    }
    DVar4 = FUN_009adaa0(param_1);
    if (DVar4 == 0) {
      return;
    }
  }
  uVar2 = *(uint *)(param_1 + 0x590);
  if ((uVar2 & 2) == 0) {
    *(uint *)(param_1 + 0x590) = uVar2 | 2;
    if ((uVar2 & 0x200) == 0) {
      uVar5 = 5;
    }
    else {
      uVar5 = 1;
    }
  }
  else {
    uVar5 = 4;
  }
  FUN_009abc2a(*(undefined4 *)(param_1 + 0x584),uVar5,DVar4);
  return;
}

