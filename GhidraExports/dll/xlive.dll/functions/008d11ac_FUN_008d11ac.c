// FUN_008d11ac at 008d11ac

int __thiscall FUN_008d11ac(int param_1,uint param_2,void *param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0088d98f(param_2,param_3,param_4);
  if (-1 < iVar1) {
    if ((param_3 != (void *)0x0) && ((param_2 & 2) == 0)) {
      memcpy_s((void *)(param_1 + 0x88),0x10,param_3,0x10);
    }
    iVar1 = 0;
  }
  return iVar1;
}

