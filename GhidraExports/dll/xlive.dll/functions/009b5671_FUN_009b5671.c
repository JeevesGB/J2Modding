// FUN_009b5671 at 009b5671

undefined4 * __thiscall
FUN_009b5671(undefined4 *param_1,int param_2,undefined4 *param_3,undefined4 param_4,int param_5)

{
  undefined4 *puVar1;
  uint *puVar2;
  short sVar3;
  DWORD DVar4;
  undefined4 uVar5;
  
  FUN_009b15bf(param_4);
  *param_1 = &PTR_FUN_0048ca20;
  FUN_009b416e();
  FUN_009b416e();
  FUN_009b416e();
  FUN_009b416e();
  param_1[5] = 0;
  param_1[6] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 10));
  param_1[9] = param_2;
  InterlockedIncrement((LONG *)(param_2 + 4));
  if (param_3 == (undefined4 *)0x0) {
    param_1[7] = 0;
  }
  else {
    param_1[7] = *param_3;
    sVar3 = *(short *)(param_3 + 1);
    if (sVar3 != 0) goto LAB_009b56f8;
  }
  sVar3 = -0x17fd;
LAB_009b56f8:
  *(short *)(param_1 + 8) = sVar3;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  puVar1 = param_1 + 0x16;
  *puVar1 = puVar1;
  param_1[0x17] = puVar1;
  puVar1 = param_1 + 0x18;
  *puVar1 = puVar1;
  param_1[0x19] = puVar1;
  FUN_009b7e73(param_1);
  FUN_009b7e73(param_1);
  FUN_009b7e73(param_1);
  FUN_009b7e73(param_1);
  *(undefined2 *)(param_1 + 0x5b) = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  FUN_009b9dd0(param_5 == 0);
  puVar1 = param_1 + 0x6a;
  *puVar1 = puVar1;
  param_1[0x6b] = puVar1;
  puVar1 = param_1 + 0x6c;
  *puVar1 = puVar1;
  param_1[0x6d] = puVar1;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  FUN_009b9b19(param_2 + 0xbc);
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  FUN_009b99af(param_5 == 0);
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  puVar1 = param_1 + 0x7f;
  *puVar1 = puVar1;
  param_1[0x80] = puVar1;
  param_1[0x82] = 0x10000;
  param_1[0x83] = 0;
  FUN_009b9fdb();
  FUN_009b9fdb();
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  FUN_009b9148();
  FUN_009b92dc();
  puVar1 = param_1 + 0xb9;
  *puVar1 = puVar1;
  param_1[0xba] = puVar1;
  puVar1 = param_1 + 0xbb;
  *puVar1 = puVar1;
  param_1[0xbc] = puVar1;
  puVar1 = param_1 + 0xbd;
  *puVar1 = puVar1;
  param_1[0xbe] = puVar1;
  puVar1 = param_1 + 0xbf;
  *puVar1 = puVar1;
  param_1[0xc0] = puVar1;
  puVar1 = param_1 + 0xc1;
  *puVar1 = puVar1;
  param_1[0xc2] = puVar1;
  param_1[0xc3] = 0;
  param_1[0xc4] = *(undefined4 *)(param_2 + 0xd4);
  param_1[0xc5] = *(undefined4 *)(param_2 + 0xe0);
  *(undefined2 *)(param_1 + 0xc6) = 0;
  *(undefined2 *)((int)param_1 + 0x31a) = 0;
  *(undefined2 *)(param_1 + 199) = 0;
  *(undefined2 *)((int)param_1 + 0x31e) = 0;
  *(undefined2 *)(param_1 + 200) = 0;
  *(undefined2 *)(param_1 + 0xca) = 0x100;
  puVar2 = param_1 + 0xd9;
  *(undefined2 *)((int)param_1 + 0x322) = 0x100;
  *(undefined2 *)(param_1 + 0xc9) = 0x100;
  *(undefined2 *)((int)param_1 + 0x326) = 0;
  *(undefined1 *)(param_1 + 0xd8) = 0;
  *(undefined1 *)((int)param_1 + 0x361) = 1;
  *puVar2 = 0;
  param_1[0xdb] = 0;
  param_1[0xda] = 0;
  DVar4 = GetTickCount();
  param_1[0x59] = DVar4;
  if (param_5 == 0) {
    *puVar2 = *puVar2 | 1;
    FUN_009b2724(param_1 + 0x58);
  }
  else {
    FUN_009b15e5(*(undefined4 *)(param_5 + 0x28),*(undefined4 *)(param_5 + 0x2c));
    uVar5 = FUN_009b2a44();
    param_1[0x5a] = uVar5;
    uVar5 = FUN_009b2a98();
    param_1[0x58] = uVar5;
    *(ushort *)((int)param_1 + 0x326) = uRam00000003 << 8 | uRam00000003 >> 8;
    *(ushort *)((int)param_1 + 0x31e) = uRam00000005 << 8 | uRam00000005 >> 8;
    *(ushort *)(param_1 + 200) = uRam00000007 << 8 | uRam00000007 >> 8;
  }
  return param_1;
}

