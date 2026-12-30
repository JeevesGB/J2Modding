// FUN_004de428 at 004de428

undefined4 __fastcall FUN_004de428(int param_1)

{
  int iVar1;
  undefined2 uVar3;
  uint uVar2;
  uint uVar4;
  undefined4 local_c;
  undefined2 local_8;
  
  uVar3 = 0;
  local_8 = 0;
  if (*(ushort *)(param_1 + 0x28) != 0) {
    local_c = (uint)*(ushort *)(param_1 + 0x28);
    uVar4 = (uint)*(ushort *)(param_1 + 0x2a);
    local_8 = 0;
    do {
      uVar2 = (uint)((ulonglong)uVar4 / 100);
      iVar1 = *(int *)((uVar4 % 100) * 0xc + 4 + *(int *)(param_1 + 0x24));
      if ((iVar1 == 0) ||
         (uVar2 = CONCAT31((int3)((ulonglong)uVar4 / 100 >> 8),*(undefined1 *)(iVar1 + 0x1c)) &
                  0xffffff0f, (*(byte *)(param_1 + 0x40) & 0xf) == (byte)uVar2)) {
        local_8 = local_8 + 1;
      }
      uVar3 = (undefined2)(uVar2 >> 0x10);
      uVar4 = uVar4 + 1;
      local_c = local_c - 1;
    } while (local_c != 0);
  }
  return CONCAT22(uVar3,local_8);
}

