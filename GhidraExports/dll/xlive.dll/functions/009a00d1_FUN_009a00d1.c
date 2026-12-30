// FUN_009a00d1 at 009a00d1

int __thiscall FUN_009a00d1(int *param_1,ushort param_2,ushort param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  uint local_c;
  int *local_8;
  
  *param_4 = -1;
  iVar2 = 0;
  if ((param_3 < 0x101) && ((uint)param_1[2] < 100)) {
    local_c = (uint)param_2;
    local_8 = param_1;
    local_8 = (int *)FUN_00543191((uint)param_3 * 9);
    if (local_8 != (int *)0x0) {
      iVar1 = FUN_009a009e(&local_c);
      *param_4 = iVar1;
      if (iVar1 < 0) {
        FUN_005431b5(local_8);
      }
      else {
        iVar2 = *param_1 + iVar1 * 8;
      }
    }
  }
  return iVar2;
}

