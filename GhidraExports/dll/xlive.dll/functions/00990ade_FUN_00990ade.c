// FUN_00990ade at 00990ade

void __fastcall FUN_00990ade(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 local_9e8 [1264];
  undefined2 local_4f8 [2];
  uint auStack_4f4 [5];
  undefined2 uStack_4e0;
  undefined1 auStack_4de [1238];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  memset(local_4f8,0,0x4f0);
  memset(local_9e8,0,0x4f0);
  uVar3 = FUN_0098fb98("/XArb/TimeExtend.ashx",0x1a,local_4f8,0x4f0);
  if (uVar3 < 0x4d6) {
    *(undefined2 *)((int)local_4f8 + uVar3) = 1;
    *(undefined2 *)((int)local_4f8 + uVar3 + 2) = 0;
    uVar4 = FUN_00973cfe(0x10);
    *(undefined4 *)((int)local_4f8 + uVar3 + 4) = uVar4;
    uVar1 = *(uint *)(param_1 + 0xac);
    uVar2 = *(uint *)(param_1 + 0xb0);
    *(uint *)((int)auStack_4f4 + uVar3 + 8) =
         uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
    *(uint *)((int)auStack_4f4 + uVar3 + 4) =
         uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
    *(undefined4 *)((int)auStack_4f4 + uVar3 + 0xc) = *(undefined4 *)(param_1 + 0x48);
    *(undefined4 *)((int)auStack_4f4 + uVar3 + 0x10) = *(undefined4 *)(param_1 + 0x4c);
    *(undefined2 *)((int)&uStack_4e0 + uVar3) = 300;
    iVar5 = FUN_0098fbc0(local_4f8,(int)((int)&uStack_4e0 + uVar3) + (2 - (int)local_4f8),local_9e8,
                         0x4f0);
    if (-1 < iVar5) {
      FUN_00990885(local_9e8,0x4f0);
    }
  }
  FUN_0045228a();
  return;
}

