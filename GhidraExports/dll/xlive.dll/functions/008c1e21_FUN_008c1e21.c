// FUN_008c1e21 at 008c1e21

int __thiscall FUN_008c1e21(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (*param_2 == 1) {
    iVar1 = FUN_00885160(*(undefined4 *)(param_1 + 0x30),0x71);
    if (-1 < iVar1) {
      iVar1 = FUN_00885160(*(undefined4 *)(param_1 + 0x34),0x1f);
    }
  }
  else {
    iVar1 = 0;
  }
  *param_3 = 0;
  return iVar1;
}

