// FUN_00680e30 at 00680e30

undefined4 FUN_00680e30(int *param_1)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  undefined4 local_4;
  
  iVar2 = 0;
  local_4 = 1;
  if ((*(int *)(unaff_ESI + 0xc) - *(int *)(unaff_ESI + 8)) / 0x98 < 1) {
    return 1;
  }
  do {
    iVar1 = FUN_0067e2b0(param_1);
    if (iVar1 == 0) {
      local_4 = 0;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < (*(int *)(unaff_ESI + 0xc) - *(int *)(unaff_ESI + 8)) / 0x98);
  return local_4;
}

