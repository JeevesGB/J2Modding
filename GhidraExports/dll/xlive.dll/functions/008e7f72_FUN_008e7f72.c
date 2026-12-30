// FUN_008e7f72 at 008e7f72

uint __fastcall FUN_008e7f72(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  DWORD DVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar5 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  iVar2 = FUN_004d4bd4(2,1,6);
  *(int *)(param_1 + 0x18) = iVar2;
  if (iVar2 == -1) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    DVar3 = GetLastError();
    uVar5 = DVar3 | 0x801c0000;
  }
  local_8 = 1;
  uVar4 = uVar5;
  if (-1 < (int)uVar5) {
    iVar2 = FUN_004d4c2f(*(undefined4 *)(param_1 + 0x18),6,1,&local_8,4);
    if (iVar2 == -1) {
      DVar3 = GetLastError();
      uVar5 = DVar3 | 0x801c0000;
    }
    uVar4 = uVar5;
    if (-1 < (int)uVar5) {
      iVar2 = FUN_004d4c16(*(undefined4 *)(param_1 + 0x18),0x8004667e,&local_8);
      if (iVar2 == -1) {
        DVar3 = GetLastError();
        uVar5 = DVar3 | 0x801c0000;
      }
      uVar4 = uVar5;
      if (-1 < (int)uVar5) {
        local_14 = 0;
        local_10 = 0;
        local_c = 0;
        uVar4 = Ordinal_5334(0x1a,&local_14);
        if (uVar4 == 0) {
          *(undefined4 *)(param_1 + 8) = 0;
          *(undefined4 *)(param_1 + 0xc) = 0;
          *(undefined4 *)(param_1 + 0x10) = 0;
          *(undefined4 *)(param_1 + 0x14) = 0;
          *(undefined2 *)(param_1 + 8) = 2;
          uVar1 = FUN_008f3009(local_c);
          *(undefined2 *)(param_1 + 10) = uVar1;
          *(undefined4 *)(param_1 + 0xc) = local_10;
          uVar4 = uVar5;
        }
        else if (0 < (int)uVar4) {
          uVar4 = uVar4 & 0xffff | 0x80070000;
        }
        if (-1 < (int)uVar4) {
          return uVar4;
        }
      }
    }
  }
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 != 0) {
    if (iVar2 != -1) {
      FUN_004d4bed(iVar2);
    }
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return uVar4;
}

