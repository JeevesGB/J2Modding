// FUN_008829ac at 008829ac

void __fastcall FUN_008829ac(int param_1)

{
  DWORD DVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int local_18;
  int local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  local_8 = 3;
  FUN_004ff1d1(&local_10,&local_18,param_1 + 0x1324,&local_8,1);
  if (((local_10 == *(byte *)(DAT_00a7900c + 0x6b8)) && (local_18 == *(int *)(param_1 + 0x10))) &&
     (local_14 == *(int *)(param_1 + 0x14))) {
    FUN_0094a4af(*(undefined4 *)(param_1 + 4),1);
  }
  else {
    FUN_0094a43a(*(undefined4 *)(param_1 + 4),1,0x7d);
    DVar1 = GetTickCount();
    if (DVar1 - 30000 <= *(uint *)(param_1 + 0x144)) {
      return;
    }
    local_8 = 0;
  }
  *(uint *)(param_1 + 0x13c4) = local_8 & 0xffff;
  local_c = FUN_00889e93(*(undefined4 *)(param_1 + 0x120));
  iVar2 = FUN_0088213a(0x12);
  if (iVar2 != 0) {
    local_c = local_c + -1;
  }
  uVar4 = 0;
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x128),0);
  if (((ushort)((short)local_8 - 1U) < 3) && (uVar3 = local_8 & 0xffff, uVar3 != 0)) {
    do {
      FUN_0088217c(uVar4 + 0xf,uVar4);
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar3);
  }
  FUN_008b71ee(*(undefined4 *)(param_1 + 0x120),0,1);
  if (-1 < local_c) {
    FUN_00953367(*(undefined4 *)(param_1 + 0x120),(local_8 & 0xffff) + local_c);
  }
  return;
}

