// FUN_009c41d5 at 009c41d5

int __fastcall FUN_009c41d5(int *param_1)

{
  int iVar1;
  int *local_8;
  
  iVar1 = param_1[9];
  if (iVar1 == -0x7ffffff6) {
    if ((char)param_1[0xe] == '\0') {
      if (param_1[0xc] != 0 || param_1[0xd] != 0) {
        local_8 = (int *)0x10;
        iVar1 = FUN_00553546(param_1[0xc],param_1[0xd],param_1 + 0x12,&local_8);
        if (iVar1 != 0x3e5) {
          iVar1 = (**(code **)(*param_1 + 0x10))(iVar1);
          param_1[9] = iVar1;
          return iVar1;
        }
        return -0x7ffffff6;
      }
    }
    local_8 = param_1;
    iVar1 = FUN_009c3d67();
  }
  return iVar1;
}

