// FUN_00990bd8 at 00990bd8

void __thiscall FUN_00990bd8(int param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  uint local_a08;
  undefined4 local_a04;
  undefined2 local_a00;
  undefined4 local_9fe;
  undefined4 local_9f8;
  undefined4 *local_9f4;
  uint local_9f0;
  uint local_9ec;
  undefined1 local_9e8 [1264];
  undefined2 local_4f8 [2];
  uint auStack_4f4 [6];
  uint auStack_4dc [309];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_9f4 = param_2;
  local_9ec = 0x100;
  local_9f0 = FUN_0099ff2e();
  local_9f0 = local_9f0 & 0xffff;
  if ((*(byte *)(param_1 + 0xa8) & 1) != 0) {
    local_9ec = 0x4100;
  }
  if ((*(uint *)(param_1 + 0x58) & 0x1000) == 0) {
    local_a08 = local_9f0;
    local_a04 = FUN_009870f1(0);
    local_9fe = *param_2;
    local_a00 = *(undefined2 *)(param_2 + 2);
    uVar3 = FUN_00980f1f(0,0,0,0,1,&local_a08,0,0);
    local_9f8 = FUN_005453ee(1);
    uVar1 = *(uint *)(param_1 + 0xac);
    uVar2 = *(uint *)(param_1 + 0xb0);
    uVar3 = FUN_0097d60b(local_9ec,
                         uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 |
                         uVar2 << 0x18,
                         uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 |
                         uVar1 << 0x18,*(undefined4 *)(param_1 + 0x48),
                         *(undefined4 *)(param_1 + 0x4c),0,0,0,0,1,&local_a08,0,0,uVar3,0);
    iVar4 = FUN_00992ab2(0,uVar3);
    FUN_005453ee(local_9f8);
    if ((-1 < iVar4) || ((short)((uint)iVar4 >> 0x10) == -0x7feb)) goto LAB_00990e0c;
  }
  memset(local_4f8,0,0x4f0);
  memset(local_9e8,0,0x4f0);
  iVar4 = FUN_0098fb98("/XArb/ReportResult.ashx",local_9f0 + 0x1c,local_4f8,0x4f0);
  if (0x4f0 < iVar4 + 0x1c + local_9f0) {
    iVar4 = FUN_0098fb98("/XArb/ReportResult.ashx",0x18,local_4f8,0x4f0);
    local_9ec = local_9ec & 0xfeff;
  }
  *(undefined2 *)((int)local_4f8 + iVar4) = 1;
  *(undefined2 *)((int)local_4f8 + iVar4 + 2) = (undefined2)local_9ec;
  uVar3 = FUN_00973cfe(0x10);
  *(undefined4 *)((int)local_4f8 + iVar4 + 4) = uVar3;
  uVar1 = *(uint *)(param_1 + 0xac);
  uVar2 = *(uint *)(param_1 + 0xb0);
  *(uint *)((int)auStack_4f4 + iVar4 + 8) =
       uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
  *(uint *)((int)auStack_4f4 + iVar4 + 4) =
       uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
  *(undefined4 *)((int)auStack_4f4 + iVar4 + 0xc) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)((int)auStack_4f4 + iVar4 + 0x10) = *(undefined4 *)(param_1 + 0x4c);
  puVar5 = (uint *)((int)auStack_4f4 + iVar4 + 0x14);
  if ((local_9ec & 0x100) != 0) {
    *puVar5 = local_9f0;
    iVar4 = (int)auStack_4dc + iVar4;
    FUN_0099ff91(iVar4,(int)&local_8 - iVar4);
    puVar5 = (uint *)(iVar4 + local_9f0);
  }
  iVar4 = FUN_0098fbc0(local_4f8,(int)puVar5 - (int)local_4f8,local_9e8,0x4f0);
  if (-1 < iVar4) {
    FUN_00990885(local_9e8,0x4f0);
  }
LAB_00990e0c:
  FUN_0045228a();
  return;
}

