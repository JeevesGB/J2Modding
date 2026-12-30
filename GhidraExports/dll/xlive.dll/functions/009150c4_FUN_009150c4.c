// FUN_009150c4 at 009150c4

int __thiscall FUN_009150c4(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint *local_8;
  
  if ((*(byte *)(param_1 + 100) & 0x1f) != 0) {
    local_8 = *(uint **)(param_1 + 0x2c);
    if (local_8 == (uint *)0x0) {
      iVar1 = FUN_00936e15(0x58);
      if (iVar1 == 0) {
        local_8 = (uint *)0x0;
      }
      else {
        local_8 = (uint *)FUN_00910b4a();
      }
      if (local_8 == (uint *)0x0) {
        return -0x7ff8fff2;
      }
    }
    uVar2 = *(uint *)(param_1 + 100) & 1;
    if ((uVar2 != 0) || ((*(uint *)(param_1 + 100) & 2) != 0)) {
      if (uVar2 == 0) {
        if (*(wchar_t **)(param_3 + 0x40) != (wchar_t *)0x0) {
          wcscpy_s((wchar_t *)&DAT_00ab5c28,0x80,*(wchar_t **)(param_3 + 0x40));
        }
      }
      else {
        wcsncpy_s((wchar_t *)&DAT_00ab5c28,0x80,*(wchar_t **)(param_1 + 0x68),
                  *(rsize_t *)(param_1 + 0x6c));
        if (*(uint *)(param_1 + 0x6c) < 0x80) {
          iVar1 = *(uint *)(param_1 + 0x6c) - 1;
        }
        else {
          iVar1 = 0x7f;
        }
        *(undefined2 *)(&DAT_00ab5c28 + iVar1 * 2) = 0;
      }
      uVar2 = *(uint *)(param_1 + 100);
      iVar1 = *(int *)(param_3 + 0x3c);
      if ((uVar2 & 2) != 0) {
        if ((uVar2 & 4) == 0) {
          iVar1 = *(int *)(param_1 + 0x70);
        }
        else {
          iVar1 = FUN_0055efc2();
        }
        if (iVar1 == 0) {
          iVar1 = *(int *)(param_3 + 0x3c);
        }
      }
      iVar1 = FUN_00912341(&DAT_00ab5c28,iVar1,
                           ((uVar2 & 1) << 2 | uVar2 & 2) << 4 | *(uint *)(param_3 + 0x38) & 0x1c);
      if (iVar1 < 0) {
        if (local_8 == (uint *)0x0) {
          return iVar1;
        }
        FUN_00912584(1);
        return iVar1;
      }
    }
    if ((*(byte *)(param_1 + 100) & 8) != 0) {
      uVar2 = *(uint *)(param_1 + 0x74);
      *local_8 = *local_8 | 0x100;
      local_8[3] = uVar2;
    }
    if ((*(byte *)(param_1 + 100) & 1) != 0) {
      uVar2 = *(uint *)(param_1 + 0x78);
      *local_8 = *local_8 | 0x400;
      local_8[6] = uVar2;
    }
    FUN_009125a4(local_8);
  }
  iVar1 = FUN_009132f3(param_2,param_3);
  return iVar1;
}

