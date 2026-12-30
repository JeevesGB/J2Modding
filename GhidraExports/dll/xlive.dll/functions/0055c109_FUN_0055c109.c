// FUN_0055c109 at 0055c109

undefined4 __thiscall FUN_0055c109(int param_1,int param_2)

{
  int iVar1;
  int local_c;
  int local_8;
  
  if ((*(int *)(param_1 + 0x4c) != 0) &&
     (local_c = param_1, local_8 = param_1, iVar1 = FUN_005451ae(*(int *)(param_1 + 0x4c),&local_c),
     -1 < iVar1)) {
    iVar1 = (-(uint)(param_2 != 0) & 0xffffe0c0) + 10000;
    if (iVar1 != local_8) {
      if (param_2 == 0) {
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
      }
      local_8 = iVar1;
      FUN_00546fd9(*(undefined4 *)(param_1 + 0x4c),4,0,0,&local_c);
    }
    return 0;
  }
  return 0x65b;
}

