// FUN_00882310 at 00882310

void __thiscall FUN_00882310(int param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint local_70;
  short *local_6c;
  uint local_68;
  undefined1 local_64 [60];
  WCHAR local_28 [16];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  *(uint *)(param_1 + 0x13cc) = param_2;
  uVar4 = 0;
  puVar1 = (undefined4 *)(param_1 + 0xdc);
  do {
    *puVar1 = *(undefined4 *)(&DAT_0043f39c + (*(int *)(param_1 + 0xd4) * 0x10 + uVar4) * 4);
    uVar4 = uVar4 + 1;
    puVar1 = puVar1 + 1;
  } while (uVar4 < 0xf);
  *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(&DAT_0043f398 + *(int *)(param_1 + 0xd4) * 0x40)
  ;
  iVar2 = FUN_00980e98(*(undefined1 *)(DAT_00a7900c + 0x6b8),local_64);
  if (iVar2 == 0) {
    iVar2 = FUN_0087bf1b(local_64,param_1 + 0x2c);
    if (iVar2 != 0) goto LAB_0088239c;
    uVar3 = 1;
  }
  else {
LAB_0088239c:
    uVar3 = 0;
  }
  *(undefined4 *)(param_1 + 0x1318) = uVar3;
  iVar2 = FUN_008821df();
  if ((iVar2 != 0) && (*(int *)(param_1 + 0x34) != 0)) {
    iVar2 = FUN_0087bf1b(local_64,param_1 + 0x2c);
    if (iVar2 == 0) goto LAB_008823ce;
  }
  FUN_0088213a(9);
LAB_008823ce:
  if (((param_2 & 1) != 0) || ((*(byte *)(DAT_00a7900c + 0x5c) & 0x80) != 0)) {
    FUN_0088213a(7);
  }
  if ((param_2 & 2) != 0) {
    FUN_0088213a(0);
    FUN_0088213a(1);
    FUN_0088213a(2);
    FUN_0088213a(3);
    FUN_0088213a(4);
    FUN_0088213a(5);
  }
  local_70 = 3;
  uVar3 = FUN_004ff1d1(0,0,param_1 + 0x1324,&local_70,0);
  uVar4 = local_70 & 0xffff;
  *(undefined4 *)(param_1 + 0x13c0) = uVar3;
  local_68 = 0;
  if (uVar4 != 0) {
    local_6c = (short *)(param_1 + 0x1326);
    do {
      if (*local_6c == 0) {
        FUN_0088213a(local_68 + 0xf);
      }
      local_68 = local_68 + 1;
      local_6c = local_6c + 0x1a;
    } while (local_68 < uVar4);
  }
  Ordinal_5314(*(undefined1 *)(DAT_00a7900c + 0x6b8),*(undefined4 *)(param_1 + 0x10),
               *(undefined4 *)(param_1 + 0x14),param_1 + 0x13c8);
  *(undefined4 *)(param_1 + 0x131c) = 0;
  iVar2 = FUN_00882296(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x131c) = 1;
  }
  else if (*(int *)(DAT_00a7900c + 0x6e8) == 0) {
    *(undefined4 *)(param_1 + 0x1318) = 0;
  }
  MultiByteToWideChar(0,0,(LPCSTR)(param_1 + 0x18),-1,local_28,0x10);
  (**(code **)(**(int **)(param_1 + 0x118) + 0x10))
            (*(int **)(param_1 + 0x118),*(undefined1 *)(DAT_00a7900c + 0x6b8),
             *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),local_28);
  FUN_008b71ee(*(undefined4 *)(param_1 + 0x120),0,*(undefined4 *)(param_1 + 0xd8));
  FUN_008af695(*(undefined4 *)(param_1 + 0x120),0);
  FUN_0045228a();
  return;
}

