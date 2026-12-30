// FUN_0098b957 at 0098b957

void __thiscall FUN_0098b957(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  DWORD DVar2;
  BOOL BVar3;
  uint uVar4;
  undefined4 local_418;
  DWORD local_414;
  undefined1 local_410 [1032];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((*(int *)(param_1 + 0x2c) != -1) || (iVar1 = FUN_0098b624(), -1 < iVar1)) {
    local_418 = *(undefined4 *)(param_1 + 0x464);
    iVar1 = FUN_004f803b(0,param_3,*(undefined4 *)(param_1 + 0x460),local_410,&local_418);
    if (iVar1 == 0) {
      DVar2 = SetFilePointer(*(HANDLE *)(param_1 + 0x2c),*(int *)(param_1 + 0x464) * param_2,
                             (PLONG)0x0,0);
      if ((DVar2 == 0xffffffff) ||
         (BVar3 = WriteFile(*(HANDLE *)(param_1 + 0x2c),local_410,*(DWORD *)(param_1 + 0x464),
                            &local_414,(LPOVERLAPPED)0x0), BVar3 == 0)) {
        uVar4 = GetLastError();
        if (0 < (int)uVar4) {
          uVar4 = uVar4 & 0xffff | 0x80070000;
        }
      }
      else {
        uVar4 = -(uint)(local_414 != *(DWORD *)(param_1 + 0x464)) & 0x80004005;
      }
    }
    else {
      uVar4 = 0x80004005;
    }
    if (-1 < (int)uVar4) goto LAB_0098ba36;
  }
  FUN_0098b624();
LAB_0098ba36:
  FUN_0045228a();
  return;
}

