// FUN_0088585f at 0088585f

void FUN_0088585f(undefined4 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_25c;
  undefined2 local_258;
  undefined1 local_256 [510];
  short local_58 [22];
  undefined2 local_2c;
  undefined2 local_28;
  undefined4 local_26 [7];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  uVar1 = FUN_00973cfe(1);
  local_25c = 0x17;
  uVar2 = FUN_00554117(uVar1,local_58,&local_25c);
  uVar2 = -(uint)(uVar2 != 0x3e5) & uVar2;
  if (0 < (int)uVar2) {
    uVar2 = uVar2 & 0xffff | 0x80070000;
  }
  if (-1 < (int)uVar2) {
    local_28 = 0;
    local_2c = 0;
    puVar4 = local_26;
    for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    *(undefined2 *)puVar4 = 0;
    iVar3 = FUN_005407fa(*(undefined1 *)(DAT_00a7900c + 0x6b8),&local_28,0x10);
    if (-1 < iVar3) {
      uVar1 = FUN_00879d31((local_58[0] == 0) + 'L');
      local_258 = 0;
      memset(local_256,0,0x1fe);
      iVar3 = FUN_005433dd(&local_258,0x100,uVar1,&local_28,local_58,&DAT_00402c3c);
      if (-1 < iVar3) {
        FUN_00883e75(*param_1,&local_258);
      }
    }
  }
  FUN_0045228a();
  return;
}

