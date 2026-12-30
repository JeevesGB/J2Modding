// FUN_008efb7d at 008efb7d

void __thiscall FUN_008efb7d(int param_1,void *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 local_20 [4];
  uint local_1c;
  undefined4 local_18;
  undefined2 local_14;
  undefined2 local_12;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_14 = 0x6f1f;
  local_18 = 0xf689d7c8;
  local_12 = 0x436b;
  local_10 = 0x8a;
  local_f = 0x53;
  local_e = 0xe5;
  local_d = 0x4f;
  local_c = 0xe3;
  local_b = 0x51;
  local_a = 0xc3;
  local_9 = 0x22;
  memset(param_2,0,0x44);
  puVar1 = (undefined4 *)((int)param_2 + 0x10);
  *puVar1 = 0xffffffff;
  *(void **)((int)param_2 + 4) = param_2;
  *(void **)param_2 = param_2;
  *(undefined4 *)((int)param_2 + 0xc) = 1;
  local_1c = FUN_008eed7e(puVar1);
  if (-1 < (int)local_1c) {
    *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + 1;
    iVar2 = WSAIoctl(*puVar1,0xc8000006,&local_18,0x10,(int)param_2 + 0x1c,4,local_20,0,0);
    if (iVar2 == -1) {
      local_1c = WSAGetLastError();
LAB_008efc34:
      if (0 < (int)local_1c) {
        local_1c = local_1c & 0xffff | 0x80070000;
      }
    }
    else {
      if (*(int *)((int)param_2 + 0x1c) == 0) {
        local_1c = 0x8007277b;
        goto LAB_008efc93;
      }
      iVar2 = WSACreateEvent();
      *(int *)((int)param_2 + 0x14) = iVar2;
      if (iVar2 == 0) {
        local_1c = GetLastError();
        goto LAB_008efc34;
      }
      FUN_008f0c71((int)param_2 + 0x20,iVar2,FUN_008efae1,FUN_008efb30,param_1);
      local_1c = 0;
      *(undefined4 *)((int)param_2 + 8) = 1;
    }
    if (-1 < (int)local_1c) goto LAB_008efc9b;
  }
LAB_008efc93:
  FUN_008ef073(param_2);
LAB_008efc9b:
  FUN_0045228a();
  return;
}

