// FUN_0096e9e0 at 0096e9e0

void __thiscall FUN_0096e9e0(int param_1,int param_2)

{
  int iVar1;
  DWORD DVar2;
  undefined1 local_604 [32];
  undefined4 local_5e4;
  undefined1 *local_5e0;
  undefined4 local_5dc;
  undefined2 local_5d8;
  undefined2 local_5d6;
  undefined4 local_5d4;
  undefined1 local_5c8 [1472];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_5dc = 0x5c0;
  if (*(int *)(param_2 + 0x14) == 0) {
    iVar1 = FUN_00869e1d(*(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_1 + 0xe18),local_5c8,
                         &local_5dc,*(undefined4 *)(param_2 + 0x634));
  }
  else {
    FUN_0096e6e1(local_604);
    iVar1 = FUN_0086a12a(*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18),local_604,
                         local_5c8,&local_5dc,*(undefined4 *)(param_2 + 0x634));
  }
  if (iVar1 < 0) {
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 8;
  }
  else {
    local_5d8 = 2;
    local_5d4 = *(undefined4 *)
                 (*(int *)(param_2 + 0x28) + 8 +
                 (*(uint *)(param_2 + 0xc) % *(uint *)(*(int *)(param_2 + 0x28) + 4)) * 4);
    local_5d6 = 0x5800;
    local_5e4 = local_5dc;
    local_5e0 = local_5c8;
    iVar1 = WSASendTo(*(undefined4 *)(param_1 + 0x18),&local_5e4,1,&local_5dc,0,&local_5d8,0x10,
                      param_2 + 0x2c,0);
    if (iVar1 == -1) {
      iVar1 = WSAGetLastError();
      if (iVar1 != 0x3e5) {
        *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xfffff3ff | 0x1000;
        *(int *)(param_1 + 0x14) = iVar1;
        goto LAB_0096eb35;
      }
    }
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xffffe7ff | 0x400;
    DVar2 = GetTickCount();
    *(DWORD *)(param_2 + 0x10) = DVar2 + *(int *)(param_1 + 0x5fc + *(int *)(param_2 + 0xc) * 4);
  }
LAB_0096eb35:
  FUN_0045228a();
  return;
}

