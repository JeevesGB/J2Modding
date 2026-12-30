// FUN_0053831d at 0053831d

int FUN_0053831d(undefined4 param_1,undefined4 param_2,void *param_3,undefined4 *param_4)

{
  undefined4 *_Size;
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_8;
  
  _Size = param_4;
  puVar1 = (undefined4 *)0x1c;
  if (param_3 != (void *)0x0) {
    if (-(int)param_4 - 1U < 0x1c) {
      return -0x7fff0001;
    }
    puVar1 = param_4 + 7;
  }
  iVar2 = FUN_00543057(0x10000000,puVar1,&param_4);
  if (-1 < iVar2) {
    puVar1 = param_4;
    for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
    }
    *param_4 = param_1;
    param_4[1] = param_2;
    if (param_3 != (void *)0x0) {
      param_4[3] = param_4 + 7;
      memcpy((void *)param_4[3],param_3,(size_t)_Size);
    }
    iVar2 = FUN_00549175(param_1);
    if (iVar2 == 0) {
      iVar2 = -0x7ff8ffa9;
    }
    else {
      iVar2 = FUN_0054752a(&LAB_00538200,param_4,0,&local_8);
      if (-1 < iVar2) {
        FUN_0054514b(local_8);
        iVar2 = 0;
      }
    }
    if ((param_4 != (undefined4 *)0x0) && (iVar2 < 0)) {
      FUN_005430c2(param_4);
    }
  }
  return iVar2;
}

