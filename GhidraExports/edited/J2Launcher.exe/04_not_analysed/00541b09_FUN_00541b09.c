// FUN_00541b09 at 00541b09

undefined4 FUN_00541b09(int param_1,int param_2,void *param_3,size_t *param_4)

{
  size_t sVar1;
  int iVar2;
  size_t *psVar3;
  int *_Memory;
  undefined4 uVar4;
  int iVar5;
  undefined1 local_210 [260];
  undefined1 local_10c [260];
  size_t local_8;
  
  psVar3 = param_4;
  sVar1 = *param_4;
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar4 = 2;
  }
  else {
    param_4 = (size_t *)(sVar1 + 0xb);
    FUN_005d8620(local_210,param_1);
    FUN_005d8620(local_10c,param_2);
    local_8 = *psVar3;
    _Memory = _malloc(sVar1 + 0xb);
    if (_Memory != (int *)0x0) {
      iVar5 = FUN_005414e0(7,local_210,0x20c,_Memory,&param_4);
      iVar2 = *_Memory;
      if ((iVar5 == 0) && (iVar2 != 0)) {
        sVar1 = _Memory[1];
        *psVar3 = sVar1;
        if ((param_3 != (void *)0x0) && (sVar1 != 0)) {
          FID_conflict__memcpy(param_3,_Memory + 2,sVar1);
        }
      }
      _free(_Memory);
      if ((iVar5 == 0) && (iVar2 != 0)) {
        return 0;
      }
    }
    uVar4 = 1;
  }
  return uVar4;
}

