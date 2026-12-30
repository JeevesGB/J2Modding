// FUN_0053826d at 0053826d

int FUN_0053826d(void *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *_Size;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  _Size = param_2;
  if (param_2 < (undefined4 *)0xffffffe4) {
    iVar1 = FUN_00543057(0x10000000,param_2 + 7,&param_2);
    if (-1 < iVar1) {
      puVar3 = param_2;
      for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      if (param_1 != (void *)0x0) {
        param_2[3] = param_2 + 7;
        memcpy((void *)param_2[3],param_1,(size_t)_Size);
      }
      *param_3 = param_2;
    }
  }
  else {
    iVar1 = -0x7fff0001;
  }
  return iVar1;
}

