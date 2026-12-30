// FUN_0098bb12 at 0098bb12

/* WARNING: Type propagation algorithm not settling */

void __thiscall FUN_0098bb12(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  DWORD DVar2;
  BOOL BVar3;
  uint uVar4;
  DWORD local_418 [2];
  undefined1 local_410 [1032];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((*(int *)(param_1 + 0x2c) != -1) || (iVar1 = FUN_0098b624(), -1 < iVar1)) {
    DVar2 = SetFilePointer(*(HANDLE *)(param_1 + 0x2c),*(int *)(param_1 + 0x464) * param_2,
                           (PLONG)0x0,0);
    if (DVar2 == 0xffffffff) {
      uVar4 = GetLastError();
    }
    else {
      BVar3 = ReadFile(*(HANDLE *)(param_1 + 0x2c),local_410,*(DWORD *)(param_1 + 0x464),local_418,
                       (LPOVERLAPPED)0x0);
      if (BVar3 != 0) {
        if (local_418[0] == *(DWORD *)(param_1 + 0x464)) {
          local_418[1] = 0x408;
          iVar1 = FUN_004f8121(0,local_410,*(DWORD *)(param_1 + 0x464),param_3,local_418 + 1);
          if (iVar1 != 0) goto LAB_0098bbeb;
        }
        goto LAB_0098bbe4;
      }
      uVar4 = GetLastError();
    }
    if (0 < (int)uVar4) {
      uVar4 = uVar4 & 0xffff | 0x80070000;
    }
    if (-1 < (int)uVar4) goto LAB_0098bbeb;
  }
LAB_0098bbe4:
  FUN_0098b624();
LAB_0098bbeb:
  FUN_0045228a();
  return;
}

