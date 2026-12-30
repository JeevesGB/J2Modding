// FUN_009c6bc5 at 009c6bc5

int __thiscall FUN_009c6bc5(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_1;
  iVar1 = FUN_009c37fc(*(undefined4 *)(param_1 + 4),(int *)(param_1 + 8),100,0xffffffff);
  if ((-1 < iVar1) && (*(int *)(param_1 + 8) != 0)) {
    local_c = 0;
    local_8 = 0;
    iVar1 = FUN_0053bdeb(*param_2,1,&local_c);
    if (-1 < iVar1) {
      iVar1 = FUN_009c474d(local_c,local_8);
      if (-1 < iVar1) {
        iVar1 = FUN_009c3acd(param_1 + 0x10);
        if (iVar1 == -0x7ffffff6) {
          iVar1 = 0;
        }
      }
    }
  }
  *param_3 = 1;
  return iVar1;
}

