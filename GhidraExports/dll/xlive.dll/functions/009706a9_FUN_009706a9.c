// FUN_009706a9 at 009706a9

void __thiscall FUN_009706a9(int param_1,int param_2)

{
  int iVar1;
  void *_Dst;
  int iVar2;
  DWORD DVar3;
  undefined4 local_650;
  undefined1 *local_64c;
  int local_648;
  undefined4 local_644;
  undefined1 local_640 [12];
  undefined4 local_634;
  undefined1 local_630 [44];
  char local_604 [24];
  undefined1 local_5ec [20];
  undefined2 local_5d8;
  undefined2 local_5d6;
  undefined4 local_5d4;
  undefined1 local_5c8 [1472];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_648 = param_2;
  local_644 = 0x5c0;
  memset(local_640,0,0x68);
  local_634 = *(undefined4 *)(param_1 + 0x62c);
  FID_conflict__StringCchCopyA_12(local_630,0x10,"PC.@XBOX.COM");
  FUN_008edccc(2,local_5ec,0x10);
  iVar1 = local_648;
  builtin_strncpy(local_604,"MACS.XBOX.COM",0xe);
  if (*(int *)(local_648 + 0x62c) == 0) {
    _Dst = (void *)FUN_0097033a(0x56c);
    *(void **)(iVar1 + 0x62c) = _Dst;
    if (_Dst != (void *)0x0) {
      memset(_Dst,0,0x56c);
      goto LAB_00970766;
    }
  }
  else {
LAB_00970766:
    if (*(int *)(param_1 + 0xe18) == 0) {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xfffffdff | 0x180;
      goto LAB_00970891;
    }
    iVar2 = FUN_0086a508(local_640,*(int *)(param_1 + 0xe18),local_5c8,&local_644,
                         *(undefined4 *)(iVar1 + 0x62c));
    if (-1 < iVar2) {
      local_5d8 = 2;
      local_5d4 = *(undefined4 *)
                   (*(int *)(iVar1 + 0x20) + 8 +
                   (*(uint *)(iVar1 + 0xc) % *(uint *)(*(int *)(iVar1 + 0x20) + 4)) * 4);
      local_5d6 = 0x5800;
      local_650 = local_644;
      local_64c = local_5c8;
      iVar2 = WSASendTo(*(undefined4 *)(param_1 + 0x18),&local_650,1,&local_644,0,&local_5d8,0x10,
                        iVar1 + 0x24,0);
      if (iVar2 == -1) {
        iVar2 = WSAGetLastError();
        if (iVar2 != 0x3e5) {
          *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xfffffe7f | 0x200;
          *(int *)(param_1 + 0x14) = iVar2;
          goto LAB_00970891;
        }
      }
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xfffffcff | 0x80;
      DVar3 = GetTickCount();
      *(DWORD *)(iVar1 + 0x10) = DVar3 + *(int *)(param_1 + 0x614 + *(int *)(iVar1 + 0xc) * 4);
      goto LAB_00970891;
    }
    if (iVar2 != -0x3fffff66) {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xfffffdff | 0x180;
      goto LAB_00970891;
    }
  }
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 8;
LAB_00970891:
  FUN_0045228a();
  return;
}

